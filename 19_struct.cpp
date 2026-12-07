#include <iostream>
using namespace std;
struct mouse
{
    string name;
    int price;
    float rating;
};

int main()
{
    mouse m1, m2;

    cout << "enter mouse info : " << endl;
    cout << "enter mouse name : ";
    cin >> m1.name;
    cout << "enter mouse price : ";
    cin >> m1.price;
    cout << "enter mouse rating : ";
    cin >> m1.rating;

    cout << "mouse1 info : " << endl;
    cout << "name : " << m1.name << endl;
    cout << "price : " << m1.price << endl;
    cout << "rating : " << m1.rating << endl;
    cout << "---------------" << endl;

    return 0;
}