//11.3 wap in c++ to swap  the value of different data types  using template

#include<iostream>
 using namespace std;
template<class T>
void myswap(T &a,T &b){
    T temp;
    temp=a;
    a=b;
    b=temp;
}
int main(){
    int x,y;
    cout<<"enter the two integer numbers";
    cin>>x>>y;
    cout<<"before swapping the integer numbers are "<<"x="<<x<<"y="<<y<<endl;
    myswap(x,y);
    cout<<"after swapping the integer numbers are "<<"x="<<x<<"y="<<y<<endl;


    float p,q;
    cout<<"enter the two float numbers";    
    cin>>p>>q;
    cout<<"before swapping the float numbers are "<<"p="<<p<<"q="<<q<<endl;
    myswap(p,q);
    cout<<"after swapping the float numbers are "<<"p="<<p<<"q="<<q<<endl;

     char c1,c2;
    cout<<"enter the two char numbers";
    cin>>c1>>c2;
    cout<<"before swapping the char numbers are "<<"c1="<<c1<<"c2="<<c2<<endl;
    myswap(c1,c2);
    cout<<"after swapping the char numbers are "<<"c1="<<c1<<"c2="<<c2<<endl;

    return 0;
}