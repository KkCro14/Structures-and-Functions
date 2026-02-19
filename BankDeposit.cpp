#include <iostream>
using namespace std;

struct bank_account //declare structure for bank accounts
{
    long int account_number; //long int for longer integar variable
    int balance;
};

void deposit(bank_account &account_ref, int deposit_amount); //function declaration for depositing

int main()
{
    bank_account account1;//declare first account
    int deposit_amount;

    //inputs for account and deposit info
    cout << endl;
    cout << "Input account number: ";
    cin >> account1.account_number;

    cout << "Input account balance: ";
    cin >> account1.balance;

    cout << "Input deposit amount: ";
    cin >> deposit_amount;
    cout << endl;

    cout << "Balance before function call: " << account1.balance << endl;
    cout << endl; //print balance before function

    deposit(account1, deposit_amount); //funtion call
    cout << endl;

    cout << "Balance after function call: " << account1.balance;
    cout << endl; //print balance after function call

    return 0;
}
void deposit(bank_account &account_ref, int deposit) //function definition
{
    account_ref.balance = account_ref.balance + deposit; //balance is balance + deposit
    cout << "Balance inside function call: " << account_ref.balance;
    cout << endl;

}


