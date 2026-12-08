#include <iostream>
using namespace std;
// no return type no parameter
// void sqaure()
// {
//     int num, square;
//     cout << "enter a num = ";
//     cin >> num; // 6
//     square = num * num;
//     cout << "square of " << num << " = " << square;
// }

// no return type but with parameter parameter
void sqaure(int num)
{
    int square;
    square = num * num;
    cout << "square of " << num << " = " << square << endl;
}

void add(int a, int b)
{
    int c;
    c = a + b;
    cout << "add = " << c << endl;
}

void studentInfo(string name, int rno, float per)
{
    cout << "student info : " << endl;
    cout << "name : " << name << endl;
    cout << "rno : " << rno << endl;
    cout << "per : " << per << endl;
    cout << "----------------------" << endl;
}

int main()
{

    studentInfo("amique", 101, 12.78);
    studentInfo("krish", 102, 56.89);
    // add(6, 8);
    // sqaure(4);
    // sqaure(9);
    // sqaure(5);
    return 0;
}