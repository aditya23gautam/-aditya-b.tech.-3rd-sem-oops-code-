// enter student data with 5 subject marks & print using array of structure
#include<iostream> 
using namespace std;
struct student
{
    int rollno;
    char name[20];
    float marks[5];
}s;
int main()
{

    cout<<"enter student details \n";

    cout<<"enter roll no, name & 5 subject marks \n";
        cin>>s.rollno>>s.name;
        for(int j=0;j<5;j++)
        {
            cin>>s.marks[j];
        }
    
    cout<<"student details are \n";
        cout<<"roll no: "<<s.rollno<<"\nname: "<<s.name<<"\nmarks: ";
        for(int j=0;j<5;j++)
        {
            cout<<s.marks[j]<<" \n ";
        }
    
    return 0;
}