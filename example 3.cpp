#include <iostream>
#include <fstream>
#include <string>
using namespace std;
//ios::out ====> write mode
//ios::app ====> append mode
//ios::trunc ====> erase file before writing.
//ios::Init =====> read mode

int main(){
	fstream file ("data.txt", ios::out | ios::app);
	
	file<<"Adding a new line";
	file.close();
	cout<<"DONE";
}
