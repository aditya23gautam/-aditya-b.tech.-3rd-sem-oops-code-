// wap a program in C++ to show different values using function overloading concept
#include <iostream>
using namespace std;

// Function prototypes
void show(int x);
void show(float y);
void show(char ch);
void show(const char* s);

int main() {
    int x = 0;
    float y = 20.2f;
    char ch = 'A';
    const char* S = "overloading in c++";

    show(x);
    show(y);
    show(ch);
    show(S);

    return 0;
}

// Function definitions
void show(int x) {
    cout << "integer value " << x << endl;
}

void show(float y) {
    cout << "float value " << y << endl;
}

void show(char ch) {
    cout << "character value " << ch << endl;
}

void show(const char* s) {
    cout << "string value " << s << endl;
}