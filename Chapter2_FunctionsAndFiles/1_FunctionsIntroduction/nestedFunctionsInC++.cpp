// C++ doesn't support nesting function definition inside other functions:

int main()
{
    void doSomething()
    { // it expected function definition to be a simple statement, ending by ';'

    }
}