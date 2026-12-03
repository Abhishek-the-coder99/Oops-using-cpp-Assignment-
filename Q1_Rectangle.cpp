#include <iostream>
using namespace std;

class Rectangle {
private:
    double breadth, length;

public:
    Rectangle(double b, double l) {
        breadth = b;
        length = l;
    }

    double area() {
        return length * breadth;
    }

    double perimeter() {
        return 2 * (length + breadth);
    }
};

int main() {
    double length, breadth;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter breadth: ";
    cin >> breadth;

    Rectangle r(breadth, length);

    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter() << endl;

    return 0;
}
