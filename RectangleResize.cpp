#include <iostream>
using namespace std;

struct rectangle
{
    int length;
    int width;
};

void resize_rectangle(rectangle copy, int factor)
{
    int rect_width =  copy.width * factor;
    int rect_length = copy.length * factor;

    int rect_area = rect_width * rect_length;

    cout << "Area inside function: " << rect_area << endl;
    cout << endl;
}

int main()
{
    rectangle shape;
    int factor;

    cout << "Input rectangle length: ";
    cin >> shape.length;

    cout << "Input rectangle width: ";
    cin >> shape.width;

    cout << "Input factor: ";
    cin >> factor;

    cout << endl;

    int area = shape.length * shape.width;
    cout << "Area before function: " << area << endl;
    cout << endl;

    resize_rectangle(shape, factor);

    cout << "Area before function: " << area << endl;
    cout << endl;

    return 0;
}