#include <iostream>
using namespace std;
class Employe
{
    int id;
    float salary;

public:
    void setEmploye(int i, float s)
    {
        id = i;
        salary = s;
    }
    void getEmploy()
    {
        cout << "emp info : " << endl;
        cout << "id : " << id << endl;
        cout << "salary : " << salary << endl;
    }
};

class Programer : public Employe
{
    string lang;
    string project;

public:
    void setProgramer(string l, string p)
    {
        lang = l;
        project = p;
    }
    void getProgramer()
    {
        cout << "language : " << lang << endl;
        cout << "project: " << project << endl;
    }
};
int main()
{
    Programer p1, p2;
    p1.setEmploye(101, 12000);
    p1.setProgramer("python", "E-commerce");
    p1.getEmploy();
    p1.getProgramer();

    
    return 0;
}