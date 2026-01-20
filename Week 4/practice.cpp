#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
	int  number1;
	int number2;
	int temp;
	int StudentAnswer;
	int actualAnswer;
	
	srand (time(0));
	number1 = rand() % 10;
	number2 = rand()%10;
	cout<<"first number===> "<<number1<<"\n";
	cout<<"second number===> "<<number2<<"\n";
	
	if(number1 < number2){
		
		int temp = number1;
		number1=number2;
		number2 = temp;
	}	
//    cout<<" New first number===> "<<number1<<"\n";
//	cout<<" New second number===> "<<number2<<"\n";

    cout<< "What is the value of number1 - number2? ";//"What is the value of number 1 - number2"
	cin>> StudentAnswer;
    actualAnswer = number1 - number2;
    if (StudentAnswer == actualAnswer){
  	cout<<"Your answer is correct";
  }
    else{
  	cout<<"Your answer is not correct";
  }
	return 0;
}
