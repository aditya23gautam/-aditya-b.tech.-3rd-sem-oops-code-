// 11.5 wap in c++ to find the max and min value using class template
#include<iostream>
using namespace std;
template<class T>
class demo{
    public:
    T mymax(T a,T b){
        return (a>b)?a:b;
    }
    T mymin(T a,T b){
        return (a<b)?a:b;
    }
};
int main(){
    demo<int>m1;
    int x,y;
    cout<<"enter the two integer numbers";
    cin>>x>>y;
    cout<<"maximum of integer is = "<<m1.mymax(x,y)<<endl;
    cout<<"minimum of integer is = "<<m1.mymin(x,y)<<endl;

    demo<float>m2;
    float p,q;
    cout<<"enter the two float numbers";    
    cin>>p>>q;
    cout<<"maximum of float is = "<<m2.mymax(p,q)<<endl;
    cout<<"minimum of float is = "<<m2.mymin(p,q)<<endl;

     demo<char>m3;
     char c1,c2;
    cout<<"enter the two char numbers";
    cin>>c1>>c2;
    cout<<"maximum of char is = "<<m3.mymax(c1,c2)<<endl;
    cout<<"minimum of char is = "<<m3.mymin(c1,c2)<<endl;

    return 0;
}
