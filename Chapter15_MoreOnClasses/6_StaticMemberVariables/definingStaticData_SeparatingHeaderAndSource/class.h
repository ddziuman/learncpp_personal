#ifndef CLASS_H
#define CLASS_H
// [This way it works for non-template classes]
// Template classes would absolutely require be header-only

class Something {
private:
    int m_id {};
public:
    static int s_valueNonConst;
    static const int s_valueConst;
    static constexpr int s_valueConstexpr {3}; // 'constexpr' static members are implicitly 'inline' [since C++17], 
                                               //  and due to 'constexpr' they have to stay IN and be 'inline', to be shareable.
};

#endif