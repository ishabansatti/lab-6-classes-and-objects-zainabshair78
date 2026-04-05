#include <iostream>
using namespace std;
class circle
{
public:
    double radius;
    double area();
    double circumference();
};
double circle::area()
{
    return 3.1415 * (radius, radius);
}
double circle::circumference()
{
    return 2 * 3.1415 * radius;
}
int main()
{
    circle C1;
    C1.radius = 5.5;
    cout << "The area of the circle is :" << C1.area() << endl;
    cout << "The circumference of the circle is :" << C1.circumference() << endl;
}
