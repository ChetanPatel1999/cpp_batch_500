#include <iostream>
using namespace std;
void fun(int &a) // 
{
    cout << "a = " << a << endl;
    a = 900;
    cout << "a = " << a << endl;
}
int main()
{
    int num = 30;
    cout << "num = " << num << endl;
    fun(num);
    cout << "num = " << num << endl;
    return 0;
}