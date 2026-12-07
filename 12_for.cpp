#include <iostream>
using namespace std;
int main()
{
    int i, n;
    cout << "enter number = ";
    cin >> n; //6
    for (i = 1; i <= 10; i++)
    {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}