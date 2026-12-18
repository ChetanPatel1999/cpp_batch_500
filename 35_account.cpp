#include <iostream>
using namespace std;
class account
{
    string account_holder_name;
    string account_no;
    int balance;
    static int total_account;
    static int total_bank_balance;
    static string bank_name;

public:
    void createAccount(string ahn, string an, int b) // ac2
    {
        account_holder_name = ahn;
        account_no = an;
        balance = b;
        total_account++;
        total_bank_balance = total_bank_balance + balance;
    }

    void getAccountDetail()
    {
        cout << "account info :" << endl;
        cout << "bank name : " << bank_name << endl;
        cout << "account_holder_name : " << account_holder_name << endl;
        cout << "account_no : " << account_no << endl;
        cout << "balance : " << balance << endl;
        cout << "----------------------------" << endl;
    }

    static void getTotalAccountCount()
    {
        cout << "total account = " << total_account << endl;
        cout << "-----------------------------" << endl;
    }

    static void getTotalBankBalance()
    {
        cout << "total bank balance = " << total_bank_balance << endl;
        cout << "-----------------------------" << endl;
    }

    void deposite(int amount)
    {
        balance = balance + amount;
        total_bank_balance = total_bank_balance + amount;
        cout << "\n\namount deposite succefully\n\n"
             << endl;
    }

    void withdraw(int amount)
    {
        if (amount < balance)
        {
            balance = balance - amount;
            total_bank_balance = total_bank_balance - amount;
            cout << "\n\namount withdraw succefully\n\n"
                 << endl;
        }
        else
        {
            cout << "\n\ninsufficient balance\n\n"
                 << endl;
        }
    }
};
int account::total_account = 0;
int account::total_bank_balance = 0;
string account::bank_name = "HDFC";
int main()
{
    account ac1, ac2, ac3;

    ac1.createAccount("amique", "1234", 500);
    ac2.createAccount("krish", "1236", 3000);
    ac3.createAccount("sandip", "1238", 8000);

    ac1.getAccountDetail();
    ac2.getAccountDetail();
    ac3.getAccountDetail();

    account::getTotalAccountCount();
    account::getTotalBankBalance();

    ac1.deposite(3000);
    ac3.deposite(400);

    ac1.getAccountDetail();
    ac2.getAccountDetail();
    ac3.getAccountDetail();

    account::getTotalBankBalance();

    ac1.withdraw(20000);

    ac1.getAccountDetail();

    return 0;
}