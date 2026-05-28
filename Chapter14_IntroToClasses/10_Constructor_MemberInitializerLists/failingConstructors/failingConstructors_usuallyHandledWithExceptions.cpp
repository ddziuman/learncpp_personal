class Fraction
{
private:
    int m_numerator {};
    int m_denominator {};

public:
    Fraction(int numerator, int denominator):
        m_numerator { numerator }, m_denominator { denominator != 0.0 ? denominator : ??? } // what do we do here?
    {
        // Member initializer lists are not designed to be validating data or handling errors.
        // So, we can allow invalid initialization in MIL, but then handle error in body.

        // There are 4 strategies of error handling:
        // 1) X Solving right in the function -- not really possible for constructors, too app-specific
        // 2) X Returning error in some way back to caller -- not possible, constructors do not have return type
        // 3) X Haling the program -- sometimes possible, but not generally solves the issue
        // 4) O Throwing EXCEPTIONS to indicate constructor failure
        // Exceptions is logically the best-suiting strategy here (topic 27.5, 27.7)

        
    }
};

int main() {

    return 0;
}