// enter student data & print usimg array of structure
#include<iostream>
using namespace std;

struct student
{
    int rollno;
    char name[20];
    float marks;
}s[10];
int main()
{
    int n;
    cout<<"enter no of students \n";
    cin>>n;
    cout<<"enter student details \n";
    for(int i=0;i<n;i++)
    {
        cin>>s[i].rollno>>s[i].name>>s[i].marks;
    }
    cout<<"student details are \n";
    for(int i=0;i<n;i++)
    {
        cout<<"roll no: "<<s[i].rollno<<"\nname: "<<s[i].name<<"\nmarks: "<<s[i].marks<<"\n";
    }
    return 0;
}