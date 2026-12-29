#include <iostream>
using namespace std;
class Student
{
    string name;
    int rno;
    float fees;

public:
    void setStudent(string n, int r, float f)
    {
        name = n;
        rno = r;
        fees = f;
    }
    void getStudent()
    {
        cout << "student info : " << endl;
        cout << "student name : " << name << endl;
        cout << "student rno : " << rno << endl;
        cout << "student fees : " << fees << endl;
    }
};
class EngStudent : public Student
{
    string branch;
    int sem;

public:
    void setEng(string b, int s)
    {
        branch = b;
        sem = s;
    }
    void getEng()
    {
        cout << "student branch : " << branch << endl;
        cout << "student sem : " << sem << endl;
        cout << "------------------------------" << endl;
    }
};

class MediStudent : public Student
{
    string speci;
    int prof;

public:
    void setMedi(string s, int p)
    {
        speci = s;
        prof = p;
    }
    void getMedi()
    {
        cout << "student speci : " << speci << endl;
        cout << "student prof : " << prof << endl;
        cout << "------------------------------" << endl;
    }
};

int main()
{
    EngStudent s1;
    s1.setStudent("ram", 101, 5000);
    s1.setEng("CS", 4);
    s1.getStudent();
    s1.getEng();

    MediStudent s2;
    s2.setStudent("shyam", 102, 6000);
    s2.setMedi("artho", 2);
    s2.getStudent();
    s2.getMedi();

    return 0;
}