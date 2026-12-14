#include <iostream>
using namespace std;
class mouse
{
    string name;
    int price;
    float rating;

public:
    void setMouse(string n, int p, float r) // setter method
    {
        name = n;
        price = p;
        rating = r;
    }

    void getMouse() // getter method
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
    m1.setMouse("hp", 500, 3.4);
    m1.getMouse();

    m2.setMouse("dell", 200, 4.9);
    m2.getMouse();


    
    return 0;
}