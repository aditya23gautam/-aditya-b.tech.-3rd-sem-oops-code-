//c++ program using concept of structure
//2.1  enter employee details & display
#include<iostream> 
using namespace std;

struct emp
{
    int id;
    char name[20];
    float salary;
}e;
int main()
{
    emp e;
    cout<<"enter employee id,name,salary \n";
    cin>>e.id>>e.name>>e.salary;
    cout<<"employee details are \n";
    cout<<"id: "<<e.id<<"\nname: "<<e.name<<"\nsalary: "<<e.salary;
    return 0;
}