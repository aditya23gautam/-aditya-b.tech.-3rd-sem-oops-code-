// program 10 wap to understand exception handling techniques
// 10.1 wap in c++ show the concept of exception handling catching division by 0 excess
#include<iostream>
using namespace std;
int main (){
    int x ,y;
    cout <<"enter value of x and y\n";
    cin>>x>>y;
    try{
        if (y==0){
            throw y;
        }
        cout<<"division="<<x/y<<endl;
    }
    catch(int e){
        cout<<"caught an exception:divide by zero/n";
        cout<<"y="<<e<<endl;
    }
    return 0;
}