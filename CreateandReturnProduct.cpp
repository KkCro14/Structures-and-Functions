#include <iostream>
using namespace std;

struct product_record //declare structure for product creation
{
    //declare variabes for structure
    long int product_id;
    float price;
};

product_record create_product(int product_id, float price);//function declaration for product creation

int main()
{
    //declare variables
    float price;
    long int product_id;

    //fill variables
    cout << "Input product id: ";
    cin >> product_id;

    cout  << "Input product price: $";
    cin >> price; 

    product_record product_main = create_product(product_id, price); //call function

    //print id and price of item
    cout << endl;
    cout << "Product Id: " << product_main.product_id << endl;
    cout << "Product price: $" << product_main.price << endl;
    cout << endl;
    

    return 0;
}

product_record create_product(int product_id, float price)
{
    product_record temp_product;
    temp_product.product_id = product_id;
    temp_product.price = price;

    return temp_product;
}