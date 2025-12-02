// wap in c++ to find length breadth and area of rectangle 
#include <iostream>
using namespace std;
class Rectangle {
    int length;
    int breadth; 
    public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }
    int area() {
        return length * breadth;
    }
    void display() {
        cout << "Length: " << length << ", Breadth: " << breadth << " Area: " << area() << endl;
    }   
};
int main() {
    int l, b, l2, b2;
    cout << "Enter length and breadth of first rectangle: ";
    cin >> l >> b;
    cout << "Enter length and breadth of second rectangle: ";
    cin >> l2 >> b2;

    Rectangle rect(l, b);
    Rectangle rect2(l2, b2);
    cout << "First rectangle -> "; rect.display();
    cout << "Second rectangle -> "; rect2.display();
    return 0;
}