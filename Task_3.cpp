#include <iostream>
using namespace std;

class Rectangle {
public:
    double length;
    double width;
    double getArea() const {
        return length * width;
    }
};
void compare(Rectangle a, Rectangle b) {
    double areaA = a.getArea();
    double areaB = b.getArea();

    cout << "Comparing areas" << endl;
    if (areaA > areaB) {
        cout << "Rectangle A is larger." << endl;
    } else if (areaB > areaA) {
        cout << "Rectangle B is larger." << endl;
    } else {
        cout << "Both rectangles have the same area." << endl;
    }
}

int main() {
    Rectangle rect1 = {19.0, 5.0};  
    Rectangle rect2 = {9.0, 7.0};   
    compare(rect1, rect2);

    return 0;
}