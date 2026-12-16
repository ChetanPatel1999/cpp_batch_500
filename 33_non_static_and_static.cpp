#include <iostream>
using namespace std;
class Demo
{
    int a;        // non static
    int b;        // non static
    static int c; // static variable
    static int d; // static variable

public:
    void setData(int r, int s, int t, int u)
    {
        a = r;
        b = s;
        c = t;
        d = u;
    }
    void display()
    {
        cout << "a = " << a << " , b = " << b << endl;
        cout << "c = " << c << " , d = " << d << endl;
        cout << "---------------------" << endl;
    }
};

int Demo::c;
int Demo::d;

int main()
{
    Demo d1, d2, d3;
    d1.setData(12, 13, 4, 5);
    d2.setData(14, 15, 6, 7);
    d3.setData(16, 17, 8, 9);

    d1.display();
    d2.display();
    d3.display();
    return 0;
}