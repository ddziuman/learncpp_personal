#include <algorithm> // std::copy
#include <cstddef> // std::size_t

class dumb_array
{
public:
    // (default) constructor
    dumb_array(std::size_t size = 0)
        : mSize(size),
          mArray(mSize ? new int[mSize]() : nullptr)
    {
    }

    // copy-constructor
    dumb_array(const dumb_array& other)
        : mSize(other.mSize),
          mArray(mSize ? new int[mSize] : nullptr)
    {
        // note that this is non-throwing, because of the data
        // types being used; more attention to detail with regards
        // to exceptions must be given in a more general case, however
        std::copy(other.mArray, other.mArray + mSize, mArray);
    }

    // destructor
    ~dumb_array()
    {
        delete [] mArray;
    }

    // the hard part
    // (failed solution, 3 problems (N))
    // dumb_array& operator=(const dumb_array& other)
    // {
    //     if (this != &other) // (1)
    //     {
    //         // get rid of the old data...
    //         delete [] mArray; // (2)
    //         mArray = nullptr; // (2) *(see footnote for rationale)

    //         // ...and put in the new
    //         mSize = other.mSize; // (3)
    //         mArray = mSize ? new int[mSize] : nullptr; // (3)
    //         std::copy(other.mArray, other.mArray + mSize, mArray); // (3)
    //     }

    //     return *this;
    // }

    // the 'better' solution, transactional, copy-first approach instead of delete-first:
    //  dumb_array& operator=(const dumb_array& other)
    // {
    //     if (this != &other) // (1)
    //     {
    //         // get the new data ready before we replace the old
    //         std::size_t newSize = other.mSize;
    //         int* newArray = newSize ? new int[newSize]() : nullptr; // (3)
    //         std::copy(other.mArray, other.mArray + newSize, newArray); // (3)

    //         // replace the old data (all are non-throwing)
    //         delete [] mArray;
    //         mSize = newSize;
    //         mArray = newArray;
    //     }

    //     return *this;
    // }


    // COPY-SWAP IDIOM WAY (best):

    friend void swap(dumb_array& first, dumb_array& second) noexcept // not throwing
    {
        // enable ADL (not necessary in our case, but good practice)
        using std::swap;

        // by swapping the members of two objects,
        // the two objects are effectively swapped
        swap(first.mSize, second.mSize);
        swap(first.mArray, second.mArray);
    }

    dumb_array& operator=(dumb_array other) // (1) (notice we explicitly PASS BY VALUE, copy constructor / move constructor is needed here)
    {
        swap(*this, other); // (2)
        return *this;
    }

    // CPP11+ (move constructor also)
    // move constructor
    dumb_array(dumb_array&& other) noexcept
        : dumb_array() // initialize via default constructor
    {
        swap(*this, other);
    }

    // CPP11+ 
    // should we also add here the move-assignment operator= overload (?)
    // NO, because for our current operator= overload we PASS BY VALUE, and for parameter initialization,
    // either MOVE CONSTRUCTOR or COPY CONSTRUCTOR is going to be called, depending on whether argument is r-value or l-value

private:
    std::size_t mSize;
    int* mArray;
};