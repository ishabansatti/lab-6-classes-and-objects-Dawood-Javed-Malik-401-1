#include <iostream>
using namespace std;

class Box {
public:
    double length, width, height;
    double getVolume() const {
        return length * width * height;
    }
};
Box largerBox(Box a, Box b) {
    if (a.getVolume() >= b.getVolume()) {
        return a;
    } else {
        return b;
    }
}

int main() {
    Box box1 = {8.0, 6.0, 3.0}; 
    Box box2 = {4.0, 5.0, 2.0}; 
    Box result = largerBox(box1, box2);
    cout << "The larger box has dimensions:" << endl;
    cout << "Length: " << result.length << endl;
    cout << "Width:  " << result.width << endl;
    cout << "Height: " << result.height << endl;

    return 0;
}