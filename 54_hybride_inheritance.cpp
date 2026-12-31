// virtual base class :- virtual base class is used to solve dimond problem in c++.
// when we inherite one base class in two differen derived class and both derived class agian in herite in same derived class.
// so that time ambigious error is occured so we can solve this problem using
// virtual base class concept.
#include <iostream>
using namespace std;
class base
{
public:
    void m1()
    {
        cout << "base m1 is called" << endl;
    }
};
class derived1 : virtual public base
{
public:
    void d1method()
    {
        cout << "derived1 m1 is called" << endl;
    }
};
class derived2 : virtual public base
{
public:
    void d2method()
    {
        cout << "derived2 m1 is called" << endl;
    }
};

class secondDerived : public derived1, public derived2
{
};
int main()
{
    secondDerived o1;
    o1.d1method();
    o1.d2method();
    o1.m1();
    return 0;
}