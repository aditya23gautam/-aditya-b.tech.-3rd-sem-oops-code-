//wap in c++ to find the max between the two no with different values using function overloading concept
#include <iostream> 
using namespace std;

int max(int, int); 
float max(float, float);
char max(char, char);

int main() {
    int x, y;
    float f1, f2;
    char c1, c2;
    int maxInt;
    float maxFloat;
    char maxChar;

    cout << "Enter two integer values: ";
    cin >> x >> y;

    cout << "Enter two float values: ";
    cin >> f1 >> f2;

    cout << "Enter two character values: ";
    cin >> c1 >> c2;

    maxInt = max(x, y);
    maxFloat = max(f1, f2);
    maxChar = max(c1, c2);

    cout << "Maximum integer value: " << maxInt << endl;
    cout << "Maximum float value: " << maxFloat << endl;
    cout << "Maximum character value: " << maxChar << endl;

    return 0;
}
int max(int a, int b){
    return (a>b)?a:b;
}
float max(float a, float b){
    return (a>b)?a:b;
}
char max(char a, char b){
    return (a>b)?a:b;
}