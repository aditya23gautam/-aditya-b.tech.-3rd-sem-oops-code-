// arithmatic operatiions using class & object concept
#include <iostream>
using namespace std;

class operations 
{
    int a, b;
    float add,sub,mul,div,rem;
    public:
    void input() 
    {
        cout << "Enter first number: ";
        cin >> a;
        cout << "Enter second number: ";
        cin >> b;
    }
    void calculate() 
    {
        add = a + b;
        sub = a - b;
        mul = a * b;
        div = (b != 0) ? static_cast<float>(a) / b : 0; // Avoid division by zero
        rem = a % b;
    }      
    void display() 
    {
        cout << "Addition: " << add << endl;
        cout << "Subtraction: " << sub << endl;
        cout << "Multiplication: " << mul << endl;
        if (b != 0)
            cout << "Division: " << div << endl;
        else
            cout << "Division: Undefined (division by zero)" << endl;
        cout << "Remainder: " << rem << endl;
    }
};
int main() 
{
    operations op;
    op.input();
    op.calculate();
    op.display();
    return 0;
}