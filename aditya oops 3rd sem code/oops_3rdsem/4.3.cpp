//wap in c++ to print student data using class with dynamic memory allocation 
#include<iostream>
using namespace std;    
class student {
    char name [20];
    int age ;
    public: 
    void input(){
        cout <<" enter name and age ";
        cin>>name>>age;
    }
    void show(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
int main() {
    student *s = new student;
    s->input();
    s->show();
    delete s;
    return 0;
}