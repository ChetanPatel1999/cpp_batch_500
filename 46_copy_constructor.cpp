#include <iostream>
using namespace std;
class employe
{
    int id;
    float salary;

public:
    employe() {}
    employe(int i, float s)
    {
        id = i;
        salary = s;
    }
    employe(employe &obj) // copy constructor
    {
        id = obj.id;
        salary = obj.salary + 1000;
    }
    void getEmploye()
    {
        cout << "employee info :\n";
        cout << "id : " << id << endl;
        cout << "salary : " << salary << endl;
        cout << "-----------------" << endl;
    }
};
int main()
{
    employe e1(101, 12000), e2(e1); //// my copy constructor is called
    e1.getEmploye();
    e2.getEmploye();

    employe e3 = e1; // my copy constructor is called
    e3.getEmploye();

    employe e4;
    e4 = e1; // default copy constructor is called
    e4.getEmploye();
    return 0;
}