#include <iostream>
using namespace std;

class MathConstants {
private:
    const double pi;
    const double e;

public:
    MathConstants(double p, double exp) : pi(p), e(exp) {}
    double getPi() const { return pi; }
    double getE() const { return e; }
};

int main() {
    const MathConstants constants(3.14159, 2.71828);
    cout << "Pi: " << constants.getPi() << endl;
    cout << "e:  " << constants.getE() << endl;

    return 0;
}