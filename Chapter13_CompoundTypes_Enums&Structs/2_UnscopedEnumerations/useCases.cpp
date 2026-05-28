enum DaysOfWeek
{
    sunday,
    monday,
    tuesday,
    wednesday,
    thursday,
    friday,
    saturday,
};

enum CardinalDirections
{
    north,
    east,
    south,
    west,
};

enum CardSuits
{
    clubs,
    diamonds,
    hearts,
    spades,
};

// A smallish sets of simple state-like data
// You can also create 'std::bitset', treating bits as states from 'enum'.
// The primary purpose of enums is to:
// - avoid MAGIC NUMBERS
// - while having separate symbolic constants for syntax purpose
// - and having a separately treated type for semantics purpose

enum FileReadResult
{
    readResultSuccess,
    readResultErrorFileOpen,
    readResultErrorFileRead,
    readResultErrorFileParse,
};

bool openFile();
bool readFile();
bool parseFile();

FileReadResult readFileContents()
{
    if (!openFile())
        return readResultErrorFileOpen;
    if (!readFile())
        return readResultErrorFileRead;
    if (!parseFile())
        return readResultErrorFileParse;

    return readResultSuccess;
}