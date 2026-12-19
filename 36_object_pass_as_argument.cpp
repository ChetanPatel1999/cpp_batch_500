#include <iostream>
using namespace std;
class data
{
    int num1;
    int num2;

public:
    void setData(int a, int b)
    {
        num1 = a;
        num2 = b;
    }

    void getData()
    {
        cout << "object data " << endl;
        cout << "num1 = " << num1 << endl;
        cout << "num2 = " << num2 << endl;
        cout << "-------------------" << endl;
    }
    void sameObjectDataSum()
    {
        int sum = num1 + num2;
        cout << "sameObjectDataSum = " << sum << endl;
        cout << "-------------------" << endl;
    }

    void differentObjectDataSum(data obj)
    {
        int sum1 = num1 + obj.num1;
        int sum2 = num2 + obj.num2;
        cout << "differenObjectDataSum1 = " << sum1 << endl;
        cout << "differenObjectDataSum2 = " << sum2 << endl;
        cout << "-------------------" << endl;
    }
    static void staticDifferentObjectDataSum(data obj1, data obj2)
    {
        int sum1 = obj1.num1 + obj2.num1;
        int sum2 = obj1.num2 + obj2.num2;
        cout << "differenObjectDataSum1 = " << sum1 << endl;
        cout << "differenObjectDataSum2 = " << sum2 << endl;
        cout << "-------------------" << endl;
    }
};
int main()
{
    data d1, d2;
    d1.setData(12, 5);
    d2.setData(15, 9);
    d1.getData();
    d2.getData();

    d1.sameObjectDataSum();
    d2.sameObjectDataSum();

    d1.differentObjectDataSum(d2);

    data::staticDifferentObjectDataSum(d1, d2);

    return 0;
}