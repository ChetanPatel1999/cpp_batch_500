#include <iostream>
using namespace std;

void printMsg()
{
    cout << "hello i am printmsg fun" << endl;
}

void greeting()
{
    cout << "hello good morning students" << endl;
}

int main()
{
    greeting();
    printMsg();
    cout << "hello i am main fun" << endl;
    printMsg();
    return 0;
}