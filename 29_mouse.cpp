#include <iostream>
using namespace std;
class mouse
{
    string name;
    int price;
    float rating;

public:
    void setMouse(string n, int p, float r)
    {
        name = n;
        price = p;
        rating = r;
    }

    void getMouse()
    {
        cout << "mouse info : " << endl;
        cout << "name : " << name << endl;
        cout << "price : " << price << endl;
        cout << "rating : " << rating << endl;
        cout << "------------------------" << endl;
    }
};

int main()
{
    mouse m1, m2, m3;
    m1.setMouse("hp", 300, 3.4);
    m2.setMouse("dell", 200, 2.5);
    m3.setMouse("lanova", 100, 4.6);

    m1.getMouse();
    m2.getMouse();
    m3.getMouse();
    return 0;
}