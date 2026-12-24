#include <iostream>
using namespace std;
class Demo
{
public:
    Demo()
    {
        cout << "constructor is called" << endl;
    }
    ~Demo()
    {
        cout << "destructor is called" << endl;
    }
    void display()
    {
        cout << "hi i am display" << endl;
    }
};
int main()
{
    Demo d1, d2;
    d1.display();
    d1.display();
    {
        Demo d3;
        d3.display();
    }

    d1.display();
    cout << "i am inside main block" << endl;

    return 0;
}