#include <iostream>
using namespace std;

class Box {
private:
    int length, breadth, height;
public:

    Box() {
        length = breadth = height = 1;
    }
    Box(int x) {
        length = breadth = height = x;
    }
   Box(int l, int b, int h) {
        length = l;
        breadth = b;
        height = h;
    }
    void displayVolume() {
        cout << "Volume = " << (length * breadth * height) << endl;
    }
};
int main() {
   
    Box b1;
    cout << "Box 1 (Default Constructor): ";
    b1.displayVolume();

    Box b2(5);
    cout << "Box 2 (One Parameter Constructor): ";
    b2.displayVolume();

    Box b3(2, 3, 4);
    cout << "Box 3 (Three Parameter Constructor): ";
    b3.displayVolume();

    return 0;
}