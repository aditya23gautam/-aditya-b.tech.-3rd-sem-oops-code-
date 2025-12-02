//11.2 wap in c++ perform all binary operation on different data types using templates
#include<iostream>
using namespace std;
template <class T>
T add(T a,T b){
    return a+b;
}
template <class T>
T sub(T a,T b){
    return a-b;
}
template <class T>
T mul(T a,T b){
    return a*b;

}
template <class T>
T diva(T a,T b){
    return a/b;
}
int main(){
    int x,y;
    cout<<"enter the two integer numbers";
    cin>>x>>y;
    cout<<"addition of integer  is= "<<add(x,y)<<endl;
    cout<<"subtraction of integer is= "<<sub(x,y)<<endl;
    cout<<"multiplication of integer is == "<<mul(x,y)<<endl;
    cout<<"division of integer is = "<<diva(x,y)<<endl;
    float p,q;
    cout<<"enter the two float numbers";    
    cin>>p>>q;
    cout<<"addition of float is= "<<add(p,q)<<endl;
    cout<<"subtraction of float is= "<<sub(p,q)<<endl;
    cout<<"multiplication of float is ="<<mul(p,q)<<endl;
    cout<<"division of float is ="<<diva(p,q)<<endl;
    return 0;
}