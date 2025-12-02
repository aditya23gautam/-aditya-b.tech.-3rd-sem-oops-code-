// implement class & object concept 
// 3.1 => enter student data and print using class & object concept
#include <iostream>
// #include <string>
using namespace std;

class student {
    private:
    int roll_no;
    char name;    
    char cname;
    float fees;
    public:
    void input() {
        cout << "Enter roll no: ";
        cin >> roll_no;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter college name: ";
        cin >> cname;
        cout << "Enter fees: ";
        cin >> fees;
    }
    void display() {
        cout << "Student data " << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "College Name: " << cname << endl;
        cout << "Fees: " << fees << endl;
    }   
};
int main() {
    student s;
    s.input();
    s.display();
    return 0;
}
