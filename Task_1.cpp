#include <iostream>
using namespace std;

class Circle {
public:
    double radius;
    double area();
    double circumference();
};
// outside the class 
double Circle::area() {
    return 3.14159 * radius * radius;
}
double Circle::circumference() {
    return 2 * 3.14159 * radius;
}
int main() {
    Circle myCircle;
    myCircle.radius = 5.0;

    cout << "Radius: " << myCircle.radius << endl;
    cout << "Area: " << myCircle.area() << endl;
    cout << "Circumference: " << myCircle.circumference() << endl;

    return 0;
}