// enter student deatils having m student marks and print using array with in class concept 
#include<iostream>
using namespace std;
class student {
    private:
    int rollno;
    char name[50];
    char cname[50];
    int marks[10];
    public:
    void input() {
        cout << "Enter roll no: ";
        cin >> rollno;
        cout << "Enter name: ";
        cin>> name;
        cout << "enter 5 subject marks ";
        for(int i=0;i<5;i++)
        {
            cin>>marks[i];
        }
    }
        void display(){
        cout << "Student data " << endl;
        cout << "Roll No: " << rollno << endl;  
        cout << "name:" << name << endl;
        cout << "marks in 5 subjects" << endl;
        for(int i=0;i<5;i++)
        {
            cout<<marks[i]<<endl;
        }
        }
    

};

int main() {
    student s;
    s.input();
    s.display();
    return 0;
}
