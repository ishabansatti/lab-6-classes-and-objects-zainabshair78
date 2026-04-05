#include <iostream>
using namespace std;
class person
{
public:
    string name;
    int age;
    person()
    {
        cout << "name: unknown, age : 0"<<endl;
    };
    person(string name)
    {
        cout << "write your name :"<<endl;
        cin >> name;
    }
    person(string name, int age)
    {
        cout << "write your name and age :";
        cin >> name >> age;
    }
};
int main()
{
    cout << "This is default constructor." <<endl;
    person p1;
    cout << "This is name constructor." << endl;
    person p2("zainab");
    cout << "This is name and age constructor." << endl;
    person p3("nouman", 7);
}
