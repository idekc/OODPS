#include <iostream>
using namespace std;
class Employee {
protected:
    int empId;
    string empName;
public:
    void getEmployee() {
        cout << "Enter Employee ID: ";
        cin >> empId;
        cout << "Enter Employee Name: ";
        cin >> empName;
    }
    void displayEmployee() {
        cout << "Employee ID: " << empId << endl;
        cout << "Employee Name: " << empName << endl;
    }
};
class Manager : public Employee {
private:
    string department;
    float salary;
public:
    void getManager() {
        getEmployee();
        cout << "Enter Department: ";
        cin >> department;
        cout << "Enter Salary: ";
        cin >> salary;
    }
    void displayManager() {
        displayEmployee();
        cout << "Department: " << department << endl;
        cout << "Salary: " << salary << endl;
    }
};
int main() {
    Manager m;
    m.getManager();
    m.displayManager();
    return 0;
}