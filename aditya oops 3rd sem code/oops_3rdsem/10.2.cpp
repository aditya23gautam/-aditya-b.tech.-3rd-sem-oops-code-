// 10.2  wap in c++ to prompt user from entering a num if num is negative than throw an exception
#include<iostream>
using namespace std;
int main (){
    int a;
    cout<<"enter a no\n";
    cin>>a;
    try{
        if(a<0)
            throw "negative number enter \n";
            cout<<"you enter "<<a<<endl;}
            
        catch(const char*mgs){
        

            cout<<"error ="<<mgs<<endl;

        }
        return 0;
    }
