#include <iostream>
using namespace std;
class employe
{
    string name;
    float salary;

public:
    void setEmploye(string n, float s)
    {
        name = n;
        salary = s;
    }
    void getEmploye()
    {
        cout << "employe info : " << endl;
        cout << "name : " << name << endl;
        cout << "salary : " << salary << endl;
        cout << "-----------------------" << endl;
    }
};
int main()
{
    employe e1, e2;
    e1.setEmploye("pradip", 12000);
    e2.setEmploye("arun", 15000);

    e1.getEmploye();
    e2.getEmploye();

    return 0;
}