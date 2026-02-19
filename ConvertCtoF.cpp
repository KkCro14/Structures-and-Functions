#include <iostream>
using namespace std;

struct temp_record //structure declaration for temp records
{
    float celsius;
};

void convert(temp_record &temp_ref);//function declaration for converting from celsuis to ferhenheit

int main()
{
    temp_record temperature; //declare temperature variable

    //input temperature
    cout << endl;
    cout << "Input celsius temperature: ";
    cin >> temperature.celsius;
    cout << endl;

    cout << "Temp in celsius before function: " << temperature.celsius << endl;
    cout << endl;

    convert(temperature); //call function to convert

    cout << "Temp in farhenheit after function: " << temperature.celsius << endl;
    cout << endl;


    return 0;
}

void convert(temp_record &temp_ref) //functin definition for converting from celsius to farhenheit
{
    temp_ref.celsius = (temp_ref.celsius * (9.0f / 5.0f)) + 32.0f; 
    cout << "Temp in farhenheit inside function: " << temp_ref.celsius << endl;
    cout << endl;
}
