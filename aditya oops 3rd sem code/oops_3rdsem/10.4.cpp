// 10.4  wap in c++ to show excveption handling technique thorowing exception in a-b where a>b 
#include<iostream>
using namespace std;
int main(){
    int x,y;
    bool m;
    cout<<"enter value of x and y\n";
    cin>>x>>y;
    m=x>y?true:false;
    try{
        if (m){
            cout<<"substraction="<<x-y<<endl;
        }
        else{
            throw "subsraction not possible\n";
        }
    }
    catch(const char*E){
        cout<<"caught an exception:";
            cout<<E<<endl;
    
    }
    return 0;
}


