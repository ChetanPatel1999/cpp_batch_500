#include <iostream>
using namespace std;
struct mouse
{
    string name;
    int price;
    float rating;
    bool isWireless;
};

int main()
{
    mouse m1, m2;
    m1.name = "hp";
    m1.price = 300;
    m1.rating = 4.5;
    m1.isWireless = true;

    m2.name = "dell";
    m2.price = 100;
    m2.rating = 2.5;
    m2.isWireless = false;

    cout << "mouse1 info : " << endl;
    cout << "name : " << m1.name << endl;
    cout << "price : " << m1.price << endl;
    cout << "rating : " << m1.rating << endl;
    if (m1.isWireless)
    {
        cout << "isWireless : " << "true" << endl;
    }
    else
    {
        cout << "isWireless : " << "false" << endl;
    }
    cout << "---------------" << endl;

    cout << "mouse2 info : " << endl;
    cout << "name : " << m2.name << endl;
    cout << "price : " << m2.price << endl;
    cout << "rating : " << m2.rating << endl;
    if (m2.isWireless)
    {
        cout << "isWireless : " << "true" << endl;
    }
    else
    {
        cout << "isWireless : " << "false" << endl;
    }
    cout << "---------------" << endl;

    return 0;
}