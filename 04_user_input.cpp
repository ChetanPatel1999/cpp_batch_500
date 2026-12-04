#include <iostream>
using namespace std;
int main()
{
    string name;
    int age;
    float height;
    char gender;

    cout << "enter name : ";
    cin >> name;

    cout << "enter age : ";
    cin >> age;

    cout << "enter height : ";
    cin >> height;

    cout << "enter gender : ";
    cin >> gender;

    cout << "user info :" << endl;
    cout << "name = " << name << endl;
    cout << "age = " << age << endl;
    cout << "height = " << height << endl;
    cout << "gender = " << gender << endl;

    return 0;
}