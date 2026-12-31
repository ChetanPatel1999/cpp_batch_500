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
class programerManager : public Programer
{
    int exp;
    int noOfEmploye;

public:
    void setManager(int e, int n)
    {
        exp = e;
        noOfEmploye = n;
    }
    void getManager()
    {
        cout << "experience : " << exp << endl;
        cout << "no of employe  : " << noOfEmploye << endl;
    }
};
int main()
{
    programerManager m1;
    m1.setEmploye(101, 55000);
    m1.setProgramer("python", "music player");
    m1.setManager(5, 10);
    m1.getEmploy();
    m1.getProgramer();
    m1.getManager();
    return 0;
}