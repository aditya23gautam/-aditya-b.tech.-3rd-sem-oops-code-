//enter 2 nos & perform all arithmetic operations
#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout<<"enter 2 nos \n";
    cin>>a>>b;
    cout<<"addition is "<<a+b<<"\n";
    cout<<"subtraction is "<<a-b<<"\n";
    cout<<"multiplication is "<<a*b<<"\n";
    cout<<"division is "<<a/b<<"\n";
    if(b!=0){
    cout<<"modulus is "<<a%b<<"\n";}
    else{cout<<"modulus is not possible";}
    return 0;
}