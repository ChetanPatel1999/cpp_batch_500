#include <iostream>
using namespace std;
class demo
{
public:
    demo()
    {
        cout << "0 parameter constructor is called" << endl;
    }
    demo(int a)
    {
        cout << "1 parameter constructor is called" << endl;
    }
    demo(int a, int b)
    {
        cout << "2 parameter  constructor is called" << endl;
    }
    demo(int a, int b, int c)
    {
        cout << "3 parameter  constructor is called" << endl;
    }
    void display()
    {
        cout << "display method is called" << endl;
    }
};
int main()
{
    demo d1(5, 9, 90), d2, d3(5, 7);
    d1.display();
    return 0;
}