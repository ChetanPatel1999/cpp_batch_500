// default parameter in function
#include <iostream>
using namespace std;
void add(int a = 100, int b = 50) // a paramter default value is 100 , and b parameter default value is 50
{
    int sum = a + b;
    cout << "sum = " << sum << endl;
}
void studentDisplay(string name, int rno, string city = "indore")
{
    cout << "student info :" << endl;
    cout << "student name : " << name << endl;
    cout << "student rno : " << rno << endl;
    cout << "student city : " << city << endl;
    cout << "------------------------------" << endl;
}
int main()
{
    studentDisplay("raj", 101, "bhopal");
    studentDisplay("ram", 102);
    studentDisplay("shyam", 103);
    studentDisplay("rajesh", 104, "mhow");

    add(78, 10);
    add(40, 70);
    add(30);
    add();
    return 0;
}