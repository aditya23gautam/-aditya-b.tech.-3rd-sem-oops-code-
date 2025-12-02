//  EXP1: understand the basic of C++ library, veriable,data input output
//1.1enter your derails& print
#include<iostream>
using namespace std;

int main()
{  
    string name, cname;
    int rollno; 
    
    cout<<"enter your name \n   ";
    cin>>name;
    cout<<"enter your roll no  \n";
    cin>>rollno;
    cout<<"enter your college name \n";
    cin>>cname;
    cout<<"enter your details are \n";
    cout<<"name: "<<name<<"\nroll no: "<<rollno<<"\ncollege name: "<<cname;
    return 0;

}