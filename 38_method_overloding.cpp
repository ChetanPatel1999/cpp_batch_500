#include <iostream>
using namespace std;
class display
{
public:
    void disp(int a)
    {
        cout << " a = " << a << endl;
    }
    void disp(string a)
    {
        cout << " a = " << a << endl;
    }
    void disp(char a)
    {
        cout << " a = " << a << endl;
    }
    void disp(double a)
    {
        cout << " a = " << a << endl;
    }
};
int main()
{
    display d1;
    d1.disp(60);
    d1.disp("home");
    d1.disp('T');
    d1.disp(4.56);
    return 0;
}