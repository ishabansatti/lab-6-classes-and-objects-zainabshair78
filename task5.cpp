#include <iostream>
using namespace std;
struct address
{
    string street;
    string city;
    int postalcode;
};
class hospital
{
public:
    string name;
    address location;

    hospital()
    {
        cout << "Hospital Name :";
        cin >> name;
        cout << "please enter location details " << endl;
        cout << "Street :";
        cin >> location.street;
        cout << "City:";
        cin >> location.city;
        cout << "Postalcode:";
        cin >> location.postalcode;
    }

    void display()
    {
        cout << "Hospital name:" << name << endl;
        cout << "Address :Street no " << location.street << "," << location.city << "," << "," << location.postalcode;
    }
};

int main()
{
    hospital h1;
    h1.display();
}
