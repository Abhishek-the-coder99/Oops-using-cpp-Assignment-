#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double salary;

public:
    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }

    friend ostream& operator<<(ostream& out,
                               const Employee& e) {
        out << "Employee ID: " << e.id << endl;
        out << "Employee Name: " << e.name << endl;
        out << "Employee Salary: " << e.salary << endl;

        return out;
    }
};

int main() {
    Employee e1(101, "Rahul", 25000);

    cout << e1;

    return 0;
} on
