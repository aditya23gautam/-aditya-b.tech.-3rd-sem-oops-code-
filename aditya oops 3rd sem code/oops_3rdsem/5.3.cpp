// Program demonstrating copy constructor in C++
#include <iostream>
using namespace std;

class demo {
    int data;
    public:
        // Default constructor
        demo()
        {
            data = 200;
            cout << "Default constructor called" << endl;
        }
        
        // Parameterized constructor
        demo(int x) {
            data = x;
            cout << "Parameterized constructor called with value: " << x << endl;
        }
        
        // Copy constructor
        demo(const demo &d)
        {
            data = d.data;
            cout << "Copy constructor called" << endl;
        }
        
        // Member function to display data
        void show() {
            cout << "Data is: " << data << endl;
        }   
};

int main() {
    demo d1(100);    // Parameterized constructor called
    d1.show();

    demo d2 = d1;    // Copy constructor called
    d2.show();

    demo d3(d1);     // Copy constructor called
    d3.show();

    demo d4;         // Default constructor called
    d4.show();

    return 0;
}