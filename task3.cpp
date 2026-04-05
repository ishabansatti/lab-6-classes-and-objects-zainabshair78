#include <iostream>
using namespace std;
class rectangle
{
public:
    double length;
    double width;
    double area()
    {
        cout << "the area of rectangle is :" << 2 * length * width << endl;
    }
};
void compare(rectangle a, rectangle b)
{
    if (a.area() > b.area())
        cout << "area of rectangle a is larger" << endl;
    else
        cout << "area of rectangle b is larger" << endl;
}
int main()
{
    rectangle a, b;
    a = {4, 5};
    b = {6, 7};
    compare(a, b);
}