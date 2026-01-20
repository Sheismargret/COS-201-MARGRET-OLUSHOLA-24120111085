#include <iostream>

using namespace std;

int main(){
	
	
	double number1;
	double number2;
	double number3;
	double average;
	cout<< "Input three numbers: ";
	cin>> number1>>number2>>number3;
	
	/*cout<<"Input first number: ";
	cin>> number1;
	cout<<"Input second number: ";
	cin>>number2;
	cout<<"Input third number: ";
	cin>>number3;*/
	average= (number1 + number2 + number3) / 3;
	
	cout<<"your average is "<<average<<endl;
   return 0;	
}

