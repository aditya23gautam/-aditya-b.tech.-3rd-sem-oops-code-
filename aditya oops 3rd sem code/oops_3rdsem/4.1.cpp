// write a program in c++ to enter two number and print value using new and delete operator 
#include <iostream>
using namespace std;

int main() {
	int *a = new int(69);
	float *b = new float(4.2f);

	cout << "integer value " << *a << endl;
	cout << "float value " << *b << endl;

	delete a;
	delete b;   

	return 0;
}