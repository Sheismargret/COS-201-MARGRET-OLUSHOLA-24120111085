#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double a; //a=length;
    cout << "Enter your length: ";
    cin>>a;
  
    double b; //b = width;
    cout << "Enter your width: ";
    cin>>b;
    double c = sqrt(a*a + b*b);
    cout<<"The hypotenus of the triangle is "<< c;
    return 0;
}
