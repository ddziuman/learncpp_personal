#ifndef CLASS_H
#define CLASS_H
// [This way it works for non-template classes]
// Template classes would absolutely require be header-only

class Something {
private:
    int m_id {};
public:
    static inline int s_valueNonConst {1};     // have to be 'inline' if definitions are INSIDE type and in the header file (to avoid ODR violation)
    static inline const int s_valueConst {2};  // have to be 'inline' if definitions are INSIDE type and in the header file (to avoid ODR violation)
    static constexpr int s_valueConstexpr {3}; // 'constexpr' static members are implicitly 'inline' [since C++17], 
                                               //  and due to 'constexpr' they have to stay IN and be 'inline', to be shareable.
};

// Definitions can also be outside of class, but within the same header file and 'inline' (to avoid ODR violations):
// [then declarations would have been like this: {public: static int s_valueNonConst;}, non-inline]

// inline int Something::s_valueNonConst {1};
// inline const int Something::s_valueConst {2};

#endif