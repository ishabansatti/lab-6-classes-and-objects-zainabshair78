#include <iostream>
using namespace std;

class Temperature {
private:
    double celsius;

public:
    Temperature(double c = 0) {
        setCelsius(c); 
    }

    void setCelsius(double c) {
        if (c < -273.15) {
            cout << "Invalid temperature! Cannot go below absolute zero." << endl;
        } else {
            celsius = c;
        }
    }

    double getCelsius() const {
        return celsius;
    }

    double getFahrenheit() const {
        return (celsius * 9/5) + 32;
    }

    double getKelvin() const {
        return celsius + 273.15;
    }
};

int main() {
    Temperature t(32); 

    t.setCelsius(-456);

    cout << "Celsius: " << t.getCelsius() << endl;
    cout << "Fahrenheit: " << t.getFahrenheit() << endl;
    cout << "Kelvin: " << t.getKelvin() << endl;

    return 0;
}