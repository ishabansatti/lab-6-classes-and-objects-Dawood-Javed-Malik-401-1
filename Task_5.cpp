#include <iostream>
#include <string>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};

class Hospital {
private:
    string name;
    Address location;

public:
    Hospital(string hName, string hStreet, string hCity, int hZip) {
        name = hName;
        location.street = hStreet;
        location.city = hCity;
        location.postalCode = hZip;
    }
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Location: " << location.street << ", " 
             << location.city << " - " << location.postalCode << endl;
    }
};

int main() {
    Hospital myHospital("Mayo Hospital", "Mall Road ", "Lahore City", 23400);

    myHospital.display();

    return 0;
}