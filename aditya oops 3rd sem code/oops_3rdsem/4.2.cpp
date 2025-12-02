//write a program in c++ to enter marks of 5 subjects using new operator and calculate average and gpa and delete the memory using dynamic memory allocation
#include <iostream>
using namespace std;

int main()
{
    int* marks = new int[5];  // Allocate array of 5 integers
    float sum = 0;
    
    cout << "Enter 5 subject marks: " << endl;
    for(int i = 0; i < 5; i++)  // Changed <= to < to avoid buffer overflow
    {
        cout << "Enter mark " << (i+1) << ": ";
        cin >> marks[i];
        sum = sum + marks[i];
    }
    
    float average = sum / 5.0f;  // Using 5.0f for float division
    float gpa = average / 10.0f;
    
    cout << "Marks obtained in 5 subjects are: " << sum << endl;
    cout << "Average marks = " << average << endl;
    cout << "GPA = " << gpa << endl;
    
    delete[] marks;  // Correct way to delete array
    return 0;
}