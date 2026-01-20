#include <iostream>
using namespace std;
  //second part is the main program and it starts with a datatype
int main() {
	int age; //what is the difference between int and double
	cout<< "Enter your age" << endl; //what is endl used for
	cin>>age;
	
	if (age >= 18)
	{ cout<< " You are an adult"<<endl;
	}
	
	if (age <= 18)
	{ cout<< "You are NOT an adult" <<endl;
	}
	
	return 0;}
	
