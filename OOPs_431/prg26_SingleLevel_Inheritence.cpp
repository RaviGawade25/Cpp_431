//single level inheritence
#include <iostream>
using namespace std;

/* Base Class */
class Base{
    int t;
    public:
         int y,x;
    protected :
        int z;
};

/* Derived Class */
class derived: public Base{

    public:
        derived(int a, int b,int c){
         x=a;
         y=b;
         z=c;
        }
        display(){
        cout<<x<<"\n"<<y <<"\n"<< z;
        }
};

int main() {
    derived d(5,10,15);
    d.display();
    return 0;
}
