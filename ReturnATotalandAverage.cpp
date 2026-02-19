#include <iostream>
using namespace std;

struct result_record //declare structure  and variables
{
    int total;
    float average;
};

result_record calculate_result(int mark1, int mark2, int mark3); //function declaration for finding total and average

int main()
{
    int mark1, mark2, mark3;//declare variables for input

    //inputs for marks
    cout << endl;
    cout << "Input numbers below: " << endl;

    cout << "First number: ";
    cin >> mark1;
    
    cout << "Second number: ";
    cin >> mark2;

    cout << "Third number: ";
    cin >> mark3;

    result_record result = calculate_result(mark1, mark2, mark3); //cal function 
 
    cout << endl;
    cout << "Total: " << result.total << endl;
    cout << "Average: " << result.average << endl;
    cout << endl;


    return 0;
}

result_record calculate_result(int mark1, int mark2, int mark3)//function definition
{
    result_record temp; //declare temporary result variable

    temp.total = mark1 + mark2 + mark3;
    temp.average = temp.total / 3.0f;

    return temp;
}