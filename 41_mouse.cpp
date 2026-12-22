#include <iostream>
using namespace std;
class mouse
{
    string name;
    int price;

public:
    mouse(string n, int p) // parameterized
    {
        name = n;
        price = p;
    }
    mouse(string n)
    {
        name = n;
        price = 0;
    }
    mouse() // non parameterized
    {
        name = "not defined";
        price = 0;
    }
    void getMouse()
    {
        cout << "mouse info : " << endl;
        cout << "name : " << name << endl;
        cout << "price : " << price << endl;
        cout << "-------------------------" << endl;
    }
};
int main()
{
    mouse m1("hp", 120), m2("dell", 400), m3("frontech"), m4;
    m1.getMouse();
    m2.getMouse();
    m3.getMouse();
    m4.getMouse();
    return 0;
}