#include <iostream>
using namespace std;

void add(int a, int b)
{
    int sum;
    sum = a + b;
    cout << "sum = " << sum << endl;
}
void add(float a, float b)
{
    float sum;
    sum = a + b;
    cout << "floatsum = " << sum << endl;
}
void add(float a, int b)
{
    float sum;
    sum = a + b;
    cout << "floatintsum = " << sum << endl;
}
void add(int a, float b)
{
    float sum;
    sum = a + b;
    cout << "intfloatsum = " << sum << endl;
}
void add(int a, int b, int c)
{
    int sum;
    sum = a + b + c;
    cout << "sum = " << sum << endl;
}
void add(int a)
{
    int sum;
    sum = a + 50;
    cout << "sum = " << sum << endl;
}

int main()
{
    add(3, 6.2f);
    add(3.4f, 6.2f);
    add(3.4f, 10);
    add(12);
    add(45);
    add(4, 7);
    add(3, 12, 8);
    return 0;
}