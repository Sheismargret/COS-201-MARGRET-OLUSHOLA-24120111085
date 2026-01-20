#include <iostream>
using namespace std;

int main(){
	float balance;
	float interest;
	float interestafter;
	float finalbalance;
	
	cout<<"Welcome to annual balance Calculator!"<<"\n";
	
	cout<<"Please input your balance : "<<"\n";
	cin>>balance;
	
	cout<<"Input your annual interest rate: ";
	cin>> interest;
	
	interestafter = (balance * interest* 12)/100;
	finalbalance = interestafter + balance;
	
	cout<<"Your balance after a year is : "<<finalbalance<<"\n";
	
	return 0;
}
