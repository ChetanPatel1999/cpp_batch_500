#include <iostream>
using namespace std;
// with return type with parameter
int squareResult(int num)
{
    int square;
    square = num * num;
    return square;
}
int main()
{
    int res = squareResult(6);
    cout << "my ans = " << res << endl;

    cout << "my second ans is = " << squareResult(9) << endl;
    return 0;
}