#ifndef VALUE_H
#define VALUE_H

class Value {
private:
    // Notice: we are intentionally NOT adding public read-only accessor to 'm_value' private member!
    // It is intentionally inaccessible, to justify usage of 'friend' 
    int m_value {0};

public:
    explicit Value(int value): m_value {value} {}

    // [could've also been defined elsewhere, but with 'Value::' scope resolution]
    // [usage is much more intuitive]
    bool isEqualTo_Member(const Value& v) {
        return m_value == v.m_value;
    }

    // [could've also been defined elsewhere]
    // [better parallelism of function implementation (idk what it means?)
    //  also, is somehow more useful for when OPERATORS get overloaded]
    friend bool isEqualTo_NonMember(const Value& v1, const Value& v2) {
        return v1.m_value == v2.m_value;
    }



    
};

#endif