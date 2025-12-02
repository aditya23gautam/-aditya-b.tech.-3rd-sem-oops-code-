// 10.3 wap in c++ to prompt user from entering a num if num is not even than throw an exception
#include<iostream>
using namespace std;
int main (){
    int num;
    cout<<"enter a no\n";
    cin>>num;
    try{
        if(num%2!=0)
            throw "error: number is not even\n";
    

            cout<<"num is even "<<num<<endl;}
    
    catch(const char*mgs){
        cout<<"error ="<<mgs<<endl;
    }
    return 0;
}
