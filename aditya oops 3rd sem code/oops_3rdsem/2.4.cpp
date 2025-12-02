// implement a concept on student data using array of structure and array with structure
#include<iostream>
using namespace std;
struct student
{
    int rollno;
    char name[20];
    float marks[5], percentage,st[5];
    char sub[5][20];
}s[100];
int main()
{
int n;  
cout<<"enter no of students \n";
    cin>>n;
     for(int i=0;i<n;i++)
     {

    cout<<"enter student details \n";

    cout<<"enter roll no, name & 5 subjects name & marks \n";
        cin>>s[i].rollno>>s[i].name;
        for(int j=0;j<5;j++)
        {
            cin>>s[i].sub[j];
            cin>>s[i].marks[j];
        }
        }
    for(int i=0;i<n;i++)
    {
    
    cout<<"student details are \n";
        cout<<"roll no: "<<s[i].rollno<<"\nname: "<<s[i].name<<"\nmarks: ";
        for(int j=0;j<5;j++)
        {   
            cout<<s[i].sub[j]<<""<<s[i].marks[j]<<" \n ";
        }
        // s[i].st[5] = s[1]+s[2]+s[3]+s[4]+s[5];
        // s[i].percentage = ;
    }
    return 0;
}