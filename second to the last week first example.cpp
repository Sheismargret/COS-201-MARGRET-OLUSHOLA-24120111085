#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// ofstream==> writeto a file


int main(){
	ofstream outfile("data.txt");
	if(!outfile){
		cout<<"error opening this file";
		return 0;
	}
	outfile<<"Welcome to c++ class/n";
	outfile<<"Welcome to c++ class/n";
	outfile<<"This is a file handling class";
	outfile.close();
	cout<<"DONE";
}
