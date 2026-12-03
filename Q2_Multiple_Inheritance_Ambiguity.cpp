#include <iostream>
using namespace std;

class Father {
public:
    void show() {
        cout << "This is Father class." << endl;
    }
};

class Mother {
public:
    void show() {
        cout << "This is Mother class." << endl;
    }
};

class Child : public Father, public Mother {
public:
    void display() {
        Father::show();
        Mother::show();
    }
};

int main() {
    Child c;

    cout << "Resolving Ambiguity:" << endl;

    c.display();

    return 0;
}
