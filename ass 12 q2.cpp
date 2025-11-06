#include <iostream>
using namespace std;

class Complex {
private:
    int real, imag;
public:
    Complex() {
        real = 0;
        imag = 0;
    }
    Complex(int r) {
        real = r;
        imag = 0;
    }
    Complex(int r, int i) {
        real = r;
        imag = i;
    }
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};
int main() {
    Complex c1;
    cout << "Complex number (Default Constructor): ";
    c1.display();
    Complex c2(5);
    cout << "Complex number (Real only Constructor): ";
    c2.display();
    Complex c3(3, 4);
    cout << "Complex number (Parameterized Constructor): ";
    c3.display();
    return 0;
}
