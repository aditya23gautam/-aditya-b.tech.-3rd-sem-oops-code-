//wap a program in C++ using function oveerloading & calculate different area of geometrical shapes like circle, rectangle and square
#include <iostream>
using namespace std;
class Area{
    int side;
    public:
    Area(int s): side(s){}
    int area (int length, int breadth)
{
    return length * breadth;
}
float area (float radius)
{
    return 3.14 * radius * radius;
}
};

int main() {
    int length, breadth, side;
    float radius;
    cout << "Enter length and breadth of rectangle: ";
    cin >> length >> breadth;
    cout << "Enter side of square: ";
    cin >> side;
    cout << "Enter radius of circle: ";
    cin >> radius;

    cout << "Area of rectangle: " << Area(0).area(length, breadth) << endl;
    cout << "Area of square: " << Area(side).area(side, side) << endl;
    cout << "Area of circle: " << Area(0).area(radius) << endl;

    return 0;
}