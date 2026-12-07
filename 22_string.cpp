#include <iostream>
using namespace std;
int main()
{
    string name;
    cout << "enter your name : ";
    getline(cin, name); // used to take sentance from user
    cout << "name = " << name;
    return 0;
}