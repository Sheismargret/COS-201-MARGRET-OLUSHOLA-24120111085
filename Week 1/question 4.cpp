#include <iostream>
using namespace std;

int main(){
    int amount;
	cout<< "Input your total purchase amount : ";
	cin>>amount;
	
	double tax = amount * 6/100;
	
	cout<<"Your total sales tax is : "<<tax<<"\n";
	
	return 0;
}
