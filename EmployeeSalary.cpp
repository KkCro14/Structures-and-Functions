#include <iostream>
using namespace std;

struct employee_record
{
    long int employee_id;
    int salary;
};

void increase_salary(employee_record employee_copy, int bonus_amount);

int main()
{
    employee_record employee;
    int bonus;

    cout << "Input employee ID: ";
    cin >> employee.employee_id;

    cout << "Input current salary: ";
    cin >> employee.salary;

    cout << "Input bonus amount: ";
    cin >> bonus;

    cout << endl;

    cout << "Salary before function call: " << employee.salary << endl;

    increase_salary(employee, bonus);

    cout << "Salary after function call: " << employee.salary << endl;
    cout << endl;


    return 0;
}

void increase_salary(employee_record employee_copy, int bonus_amount)
{
    employee_copy.salary = employee_copy.salary + bonus_amount;
    cout << "Salary inside function: " << employee_copy.salary << endl;
}