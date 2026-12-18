#include <iostream>
using namespace std;
class student
{
    string name;
    int rno;
    float per;
    static int totalStudent;
    static int totalPass;
    static int totalFail;
    static string collage;

public:
    void setStudent(string n, int r, float p)
    {
        name = n;
        rno = r;
        per = p;
        totalStudent++;
        if (per >= 33)
        {
            totalPass++;
        }
        else
        {
            totalFail++;
        }
    }
    void getResultCard()
    {
        printf("student resultCard \n");
        cout << "collage : " << collage << endl;
        cout << "name : " << name << endl;
        cout << "rno : " << rno << endl;
        cout << "per : " << per << endl;
        if (per >= 33)
        {
            printf("student pass\n");
        }
        else
        {
            printf("student fail\n");
        }
        cout << "---------------------" << endl;
    }

    static void getTotalStudent()
    {
        printf("total student= %d\n", totalStudent);
        cout << "-----------------------------" << endl;
    }

    static void getTotalResult()
    {
        cout << "totalPass : " << totalPass << endl;
        cout << "totalFail : " << totalFail << endl;
        cout << "-----------------------------" << endl;
    }
    static void displayInfo()
    {
        int a = 12;
        cout << "a = " << a << endl;
        cout << "this class is used to store sudent information" << endl;
    }
};
int student::totalStudent = 0;
int student::totalPass = 0;
int student::totalFail = 0;
string student::collage = "DAVV";
int main()
{
    student s1, s2, s3, s4;
    s1.setStudent("ram", 101, 55);
    s2.setStudent("shyam", 102, 70);
    s3.setStudent("raj", 103, 20);
    s4.setStudent("mahak", 104, 90);

    s1.getResultCard();
    s2.getResultCard();
    s3.getResultCard();
    s4.getResultCard();

    student::getTotalStudent();
    student::getTotalResult();

    return 0;
}