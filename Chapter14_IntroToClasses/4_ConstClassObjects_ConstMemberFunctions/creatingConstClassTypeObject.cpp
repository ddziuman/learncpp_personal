struct Date
{
    int year {};
    int month {}; // class invariant may be violated! year >= 1, month [1-12], day [depending on month, 1-31]
    int day {}; 

    void incrementDay() {
        ++day;
    }

    int simpleCalculation() {
        return 5 + 10; 
    }
};

int main()
{
    const Date today { 2020, 10, 14 }; // const class type object, must be initialized on definition

    today = {2030, 12, 15};     // 'today' is non-modifiable lvalue
    today.day = 12;             // also can't modify any data members directly (public '.' access)
    today.incrementDay();       // also can't modify any data members via public member functions
    today.simpleCalculation();  // also can't use any NON-CONST MEMBER FUNCTIONS

    return 0;
}