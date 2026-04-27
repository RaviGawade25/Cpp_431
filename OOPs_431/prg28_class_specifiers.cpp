#include<iostream>
using namespace std;

class Base
{
    int x;
public :
    int y;
    getx(int c)
    {
        x=c;
    }
    display()
    {
        cout<<x<<endl;
    }

protected:
    int z;
};

class derived:public Base
{
public:
    derived(int b, int a)
    {
        y=b;
        z=a;
    }

    display()
    {
        cout<<y<<"  "<<z<<endl;
    }
};

int main()
{
    Base b;
    b.getx(11);
    derived d(5,10);
    d.display();
    b.display();
    return 0;
}
