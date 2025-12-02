        //11.4 wap in c++ to swap the value of differrent data type using class template
#include<iostream>
 using namespace std;
template<class T>
class swapvalue{
    public:

void myswap(T &a,T &b){
    T temp;
    temp=a;
    a=b;
    b=temp;
} };
int main(){
    swapvalue<int>s1;
    int x,y;
    cout<<"enter the two integer numbers";
    cin>>x>>y;
    cout<<"before swapping the integer numbers are "<<"x="<<x<<"y="<<y<<endl;
    s1.myswap(x,y);
    cout<<"after swapping the integer numbers are "<<"x="<<x<<"y="<<y<<endl;

    swapvalue<float>s2;
    float p,q;
    cout<<"enter the two float numbers";    
    cin>>p>>q;
    cout<<"before swapping the float numbers are "<<"p="<<p<<"q="<<q<<endl;
    s2.myswap(p,q);
    cout<<"after swapping the float numbers are "<<"p="<<p<<"q="<<q<<endl;

    swapvalue<char>s3;
    char c1,c2;
    cout<<"enter the two char numbers";
    cin>>c1>>c2;
    cout<<"before swapping the char numbers are "<<"c1="<<c1<<"c2="<<c2<<endl;
    s3.myswap(c1,c2);
    cout<<"after swapping the char numbers are "<<"c1="<<c1<<"c2="<<c2<<endl;

    return 0;
}