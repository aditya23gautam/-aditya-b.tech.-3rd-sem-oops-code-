//wap of default constructor in c++
#include<iostream>  
using namespace std;

class demo {
    int data;
public:
    demo() {
        
        cout << "Default constructor called" << endl;
    }
    ~demo() {
        cout << "Destructor called" << endl;
    }
   
};

int main() {
  class demo d; // Default constructor called
   
    return 0;
}