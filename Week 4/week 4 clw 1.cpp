#include <iostream>
using namespace std;
  //second part is the main program and it starts with a datatype
int main() {
	int number;
    cout << "Enter a number: ";
    cin>>number;
    
    if (number % 5 == 0)
    { cout << "HiFive" <<endl;
	}
	
	if (number % 2 == 0)
	{cout<< "HiEven" << endl;
	}
   
    return 0;
}  
