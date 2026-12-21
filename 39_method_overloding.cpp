#include <iostream>
using namespace std;
class student
{
    string name;
    int rno;
    float per;

public:
    void setData(string n, int r, float p)
    {
        name = n;
        rno = r;
        per = p;
    }
    void getData()
    {
        cout << "student data " << endl;
        cout << "name = " << name << endl;
        cout << "rno = " << rno << endl;
        cout << "per = " << per << endl;
        cout << "-------------------" << endl;
    }
    void average(student obj)
    {
        float ave = (per + obj.per) / 2.0;
        cout << "average percentange of " << name << " and " << obj.name << " = " << ave << endl;
    }
    void average(student obj1, student obj2)
    {
        float ave = (per + obj1.per + obj2.per) / 3.0;
        cout << "average percentange of " << name << " and " << obj1.name << " and " << obj2.name << " = " << ave << endl;
    }
    static void average(student obj1, student obj2, student obj3)
    {

        float ave = (obj1.per + obj2.per + obj3.per) / 3.0;
        cout << "average percentange of " << obj1.name << " and " << obj2.name << " and " << obj3.name << " = " << ave << endl;
    }
};
int main()
{
    student s1, s2, s3;
    s1.setData("amiqe", 1, 85.5);
    s2.setData("shivraj", 2, 20.78);
    s3.setData("sandeep", 3, 90.12);
    s1.getData();
    s2.getData();
    s3.getData();

    s1.average(s2);
    s2.average(s1);
    s1.average(s3);

    s1.average(s2, s3);

    student::average(s1, s2, s3);
    return 0;
}