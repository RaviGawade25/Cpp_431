#include<iostream>
using namespace std;

class Base
{
public:
    void showBase()
    {
        cout << "Base" << endl;
    }
};

class Derived : public Base
{
public:
    void showDerived()
    {
        cout << "Derived" << endl;
    }
};

int main()
{
    Derived d1;
    Base *ptr;

    ptr = &d1;   // base pointer pointing to derived object

    ptr->showBase();   // ✔ allowed

    // ptr->showDerived(); ❌ not allowed

    // Typecasting to access derived function
    ((Derived*)ptr)->showDerived();   // ✔ allowed but risky

    return 0;
}
