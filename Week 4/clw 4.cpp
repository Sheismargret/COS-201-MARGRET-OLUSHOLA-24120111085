#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
	srand (time(0));
	{
	cout << "What is number 1?" << endl; }
	cin>>number1;
	
	{
	cout << "What is number 2?" << endl; }
	cin>>number2;
	
	 if (number1 == rand() %10)
    {
	cout << " You are correct"<< endl; }
      else cout<< " You are WRONG"
    {
	cout << "What is number 2?" << endl; }
	cin>>number2;
	
	
	if (number2 == rand() %10);
    cout << " You are correct"<< endl;
      else cout<< " You are WRONG";
    return 0;
}
