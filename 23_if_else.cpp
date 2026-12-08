// wap to check given number in range (100-200);
#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "enter a num = ";
    cin >> num;

    if (num >= 100 && num <= 200)
    {
        cout << "num in range";
    }
    else
    {
        cout << "num is not in range(100-200)";
    }
    return 0;
}