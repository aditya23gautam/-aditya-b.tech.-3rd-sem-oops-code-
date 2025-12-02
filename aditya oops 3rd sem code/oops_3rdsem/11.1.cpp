//11.1 wap to find the max and min. 
#include<iostream>
using namespace std;
template <class T>
T maximum(T a,T b)
{
    return (a>b)?a:b;
}
template <class T>
T minimum(T a,T b)
{
    return (a<b)?a:b;
}
int main(){
    int x,y;
    cout<<"enter the two integer numbers";
    cin>>x>>y;
    cout<<"maximum integer  is "<<maximum(x,y)<<endl;
    cout<<"minimum integer is "<<minimum(x,y)<<endl;
    float p,q;
    cout<<"enter the two float numbers";    
    cin>>p>>q;
    cout<<"maximum float is "<<maximum(p,q)<<endl;
    cout<<"minimum float is "<<minimum(p,q)<<endl;
    return 0;
}