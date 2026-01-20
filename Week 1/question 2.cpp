#include <iostream>
using namespace std;

int main(){
	double a = 3;
	double b = 5;
	
	int temp = a;
	a= b;
	b= temp;
	
	cout<<"The first number is: "<< a<<"\n";
    cout<<"The second number is: "<< b<<"\n";	
	return 0;
}
