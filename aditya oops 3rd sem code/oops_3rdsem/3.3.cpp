// enter empolyee details using array of objects
#include <iostream>
using namespace std;
class Employee {
    private:
    int id;
    char name[50],dept[20];
    float salary;
    public:
    void input() ;
    void display();
};
void Employee::input() {
    cout << "Enter Employee ID: ";
    cin >> id;
    cout << "Enter Employee Name: ";
    cin >> name;
    cout << "Enter Department: ";
    cin >> dept;
    cout << "Enter Salary: ";
    cin >> salary;
}
void Employee::display() {
    cout << "Employee ID: " << id << endl;
    cout << "Employee Name: " << name << endl;
    cout << "Department: " << dept << endl;
    cout << "Salary: " << salary << endl;
}
int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;
    Employee emp[n]; // Array of objects
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for Employee " << (i + 1) << ":\n";
        emp[i].input();
    }
    cout << "\nEmployee Details:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nDetails of Employee " << (i + 1) << ":\n";
        emp[i].display();
    }
    return 0;
}