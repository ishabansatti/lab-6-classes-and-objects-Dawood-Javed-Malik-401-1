#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;
};

int main() {
    Book library[3];
    library[0] = {"48 Laws of power", "Robert Green", 65.99};
    library[1] = {"Psychology of Money", "George Orwell", 19.50};
    library[2] = {"Atomic Habbit", "William", 43.05};
    cout << "Library Inventory" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "Book " << i + 1 << ":" << endl;
        cout << "  Title:  " << library[i].title << endl;
        cout << "  Author: " << library[i].author << endl;
        cout << "  Price:  $" << library[i].price << endl;
        cout << "-------------------------" << endl;
    }

    return 0;
}