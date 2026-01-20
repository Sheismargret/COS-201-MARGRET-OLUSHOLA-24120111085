#include <iostream>
using namespace std;

int main(){
	float balance;
	float interest;
	float interestafter;
	float finalbalance;
	float finalbalance1;
	
	cout<<"Welcome to annual balance Calculator!"<<"\n";
	
	cout<<"Please input your balance : "<<"\n";
	cin>>balance;
	
	cout<<"Input your annual interest rate: ";
	cin>> interest;
	
	interestafter = (balance * interest* 1)/100;
	finalbalance = interestafter + balance;
	finalbalance1 = finalbalance + (finalbalance * interest* 1)/100;
	
	cout<<"Your balance after a year is : "<<finalbalance<<"\n";
	
	cout<<"Your balance after two years is: "<<finalbalance1<<"\n";
	return 0;
}
