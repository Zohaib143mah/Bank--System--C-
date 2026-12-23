#include <iostream>
using namespace std;
// Bank Management system
// create the bank account
class createaccount
{
public:
    string name;
    int accountnum;
    int age;
    int CNIC;
    float balance;

    void create()
    {
        cout << "Enter the name of costumer:" << endl;
        cin >> name;
        cout << "Enter the account number:" << endl;
        cin >> accountnum;
        cout << "Enter the age of costumer:" << endl;
        cin >> age;
        cout << "Enter the CINC number:" << endl;
        cin >> CNIC;
        cout << "Enter the balance:" << endl;
        cin >> balance;
    }
};
// costumer information
class costumerinfo
{
public:
    string name;
    int accountnumber;
    int age;
    int cnic;
    int balance;

    costumerinfo()
    {
        name = "Hafiz Zohaib Ahmad";
        accountnumber = 2435678;
        age = 25;
        cnic = 17201;
        balance = 38000;
    }

    void showinfo()
    {
        cout << "Costumer name is:" << name << endl;
        cout << "Account number is:" << accountnumber << endl;
        cout << "Costumer age is:" << age << endl;
        cout << "CNIC number is:" << cnic << endl;
        cout << "The account balance is:" << balance << endl;
    }
};

// Deposite money
class deposite
{
private:
    double balance;

public:
    deposite()
    {
        balance = 5000;
    }

    void depositemoney(double amount)
    {
        balance = balance + amount;
        cout << "The deposite amount is:" << amount << endl;
        cout << "The Totel amount is:" << balance << endl;
    }
};

// Withdraw the money
class withdraw
{
private:
    double balance;

public:
    withdraw()
    {
        balance = 5000;
    }
    void showwithdraw(double withdraw)
    {
        balance = balance - withdraw;
        cout << "The withdraw amount is:" << withdraw << endl;
        cout << "The Totel balance is:" << balance << endl;
    }
};

int main()
{
    // Login page
    string name;
    int password;
    cout << "======WELCOME TO THE LOGIN PAGE=======" << endl;
    cout << "======PLASE SIGN IN FIRST========" << endl;
    cout << "Enter your name:" << endl;
    cin >> name;
    cout << "Enter the password:" << endl;
    cin >> password;
    if (name == "zohaib" && password == 1234)
    {
        cout << "Login successfully" << endl;
    }
    else
    {
        cout << "Invalid name or password" << endl;
        return 0;
    }
    // Bank management system
    createaccount account[100];
    costumerinfo info;
    deposite dep;
    withdraw with;
    int choice;
    char ch;
    int totelaccounts = 0;

    cout << ".........WELCOME TO THE WORLD BANK.........." << endl;
    cout << "1.Create the account" << endl;
    cout << "2.Costumer information" << endl;
    cout << "3.Deposite Money" << endl;
    cout << "4.Withdraw the Money" << endl;
    cout << "5.Search the Customer" << endl;
    cin >> choice;

    switch (choice)
    {
    case 1:
        do
        {
            account[totelaccounts].create();
            totelaccounts++;
            cout << "Do you want to create another account (y/n)" << endl;
            cin >> ch;
        } while (ch == 'y' || ch == 'Y');

        cout << "You want to see all the accounts (y/n)" << endl;
        cin >> ch;
        for (int i = 0; i < totelaccounts; i++)
        {
            if (ch == 'y' || ch == 'Y')
            {
                cout << "Account number " << i + 1 << endl;
                cout << "Name: " << account[i].name << endl;
                cout << "Account number: " << account[i].accountnum << endl;
                cout << "Age: " << account[i].age << endl;
                cout << "CNIC:" << account[i].CNIC << endl;
                cout << "Balance is:" << account[i].balance << endl;
                cout << "Account added successfully!" << endl;
            }
        }
        break;
    case 2:
        info.showinfo();
        cout << "Thank you for using the services" << endl;
        break;
    case 3:
        int amount;
        cout << "Enter the amount you want to deposite" << endl;
        cin >> amount;
        dep.depositemoney(amount);
        break;
    case 4:
        int withdraw;
        cout << "Enter the money you want to withdraw" << endl;
        cin >> withdraw;
        with.showwithdraw(withdraw);
        break;
    default:
        cout << "Invalid choice" << endl;
        break;
    }
    return 0;
}
