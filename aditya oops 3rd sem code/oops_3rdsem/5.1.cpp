// default constructor class student
#include <iostream>
#include <string>
using namespace std;

class student {
    string name;
    int age;
public:
    // Default constructor: prompt user for name and age
    student() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }

    void show() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    student s; // Object created, default constructor called
    s.show();  // Display student details
    return 0;
}
