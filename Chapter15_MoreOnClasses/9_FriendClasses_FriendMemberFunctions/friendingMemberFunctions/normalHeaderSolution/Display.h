#ifndef DISPLAY_H
#define DISPLAY_H

// In order to have its members declared, has to see at least Storage declaration
class Storage;

class Display {
private:
    bool m_displayIntFirst {};

public:
    explicit Display(bool displayIntFirst)
        : m_displayIntFirst {displayIntFirst}
    {}

    void displayStorage(const Storage& storage); // the function from Display, that got be-friended by Storage.
                                                 // Has to be forward-declared and not defined, because Storage
                                                 // cannot be fully included here: Storage also has to see full Display first!
                                                 // [otherwise Storage isn't able to befriend a selected function]
};

#endif