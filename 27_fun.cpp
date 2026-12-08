#include <iostream>
using namespace std;

string fullName(string name, string sname)
{
    string fname;
    fname = name + " " + sname;
    return fname;
}

string get_name()
{
    return "lakhan patidar";
}

int square()
{
    int num, square;
    cout << "enter a num = ";
    cin >> num; // 6
    square = num * num;
    return square;
}

int main()
{
    cout << fullName("ram", "sharma") << endl;

    cout << get_name() << endl;

    cout << "sqaure = " << square() << endl;
    return 0;
}