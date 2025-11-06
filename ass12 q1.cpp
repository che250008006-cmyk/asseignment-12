#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, breadth;
public:
    Rectangle() {
     length = 1;
     breadth = 1;
    }
    Rectangle(int l, int b) {
   length = l;
    breadth = b;
    }
    void displayArea() {
   int area = length * breadth;
    cout << "Area of Rectangle = " << area << endl;
  }
};
int main() {
    Rectangle r1;
    cout << "Using Default Constructor: ";
    r1.displayArea();
    Rectangle r2(5, 3);
    cout << "Using Parameterized Constructor: ";
    r2.displayArea();
    return 0;
}