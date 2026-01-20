#include <iostream>
using namespace std;
int main() {
  double pi = 3.14159;
  double radius;
    cout << "Enter radius of circle: ";
    cin>>radius;
    double area = pi*radius*radius;
    cout<< "Area of circle is " << area;
}