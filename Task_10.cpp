#include <iostream>
using namespace std;
class Temperature {
private:
    double celsius;

public:
    Temperature(double c) {
        setCelsius(c); 
    }
    void setCelsius(double c) {
        if (c < -273.15) {
            cout << "Error: Temperature below absolute zero is invalid!" << endl;
        } else {
            celsius = c;
        }
    }

    double getCelsius() const { 
        return celsius; 
    }

    double getFahrenheit() const { 
        return (celsius * 9.0 / 5.0) + 32.0; 
    }

    double getKelvin() const { 
        return celsius + 273.15; 
    }
};

int main() {
    Temperature temp(25.0); 
    cout << "Attempting to set -300°C..." << endl;
    temp.setCelsius(-300.0);
    cout << "Current Temperature:" << endl;
    cout << "Celsius:    " << temp.getCelsius() << "C" << endl;
    cout << "Fahrenheit: " << temp.getFahrenheit() << "F" << endl;
    cout << "Kelvin:     " << temp.getKelvin() << " K" << endl;

    return 0;
}