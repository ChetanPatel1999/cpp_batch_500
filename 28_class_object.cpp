#include <iostream>
using namespace std;
class mouse
{
public:
    string name;
    int price;
    float rating;

    
};

int main()
{
    mouse m1, m2, m3;

    m1.name = "hp";
    m1.price = 400;
    m1.rating = 4.5;

    cout << "mouse1 info : " << endl;
    cout << "name : " << m1.name << endl;
    cout << "price : " << m1.price << endl;
    cout << "rating : " << m1.rating << endl;

    m2.name = "dell";
    m2.price = 300;
    m2.rating = 3.5;

    cout << "\nmouse2 info : " << endl;
    cout << "name : " << m2.name << endl;
    cout << "price : " << m2.price << endl;
    cout << "rating : " << m2.rating << endl;
    return 0;
}