// enter student data using array of objects
#include<iostream>
using namespace std;
class student 
{
  private:
    int roll_no;
    char name[50];
    float fees;
    public:
    void input(){
        cout << "Enter roll no: ";
        cin >> roll_no;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter fees: ";
        cin >> fees;
    }
    void display(){
        cout << "Student data " << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Fees: " << fees << endl;
    }
};

int main() 
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    student s[n]; // Array of objects
    for (int i = 0; i < n; i++) 
    {
        cout << "\nEnter details for Student " << (i + 1) << ":\n";
        s[i].input();
    }
    cout << "\nStudent Details:\n";
    for (int i = 0; i < n; i++) 
    {
        cout << "\nDetails of Student " << (i + 1) << ":\n";
        s[i].display();
    }
    return 0;
}