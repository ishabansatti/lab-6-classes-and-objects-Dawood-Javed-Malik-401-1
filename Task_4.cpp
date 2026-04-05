#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    Person() {
        name = "Unknown";
        age = 0;
    }
    Person(string n) {
        name = n;
        age = 0; 
    }

    Person(string n, int a) {
        name = n;
        age = a;
    }

    void printDetails() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Person p1;          
    Person p2("Ali");      
    Person p3("Babar", 15);    

    cout << "Person 1: "; p1.printDetails();
    cout << "Person 2: "; p2.printDetails();
    cout << "Person 3: "; p3.printDetails();

    return 0;
}