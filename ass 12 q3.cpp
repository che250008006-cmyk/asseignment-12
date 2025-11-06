#include <iostream>
using namespace std;
class Car {
private:
string brand; float price;
public:
   Car(string b, float p) {
   brand = b;
  price = p;
 }void display() {
   cout << "Brand: " << brand << ", Price: " << price << endl;
  }
};
int main() {
    Car car1("Toyota", 1500000);
    Car car2("BMW", 4500000);
    cout << "Car 1 Details: ";
    car1.display();
    cout << "Car 2 Details: ";
    car2.display();
    return 0;
}