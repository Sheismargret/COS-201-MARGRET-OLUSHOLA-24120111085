#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// ofstream==> writeto a file


int main(){
	ofstream outfile("scores.csv");
	if(!outfile){
		cout<<"error opening this file";
		return 0;
	}
	int ids[] = {1001, 1002,1003,1004,1005,1006,1007};
	int scores[] = {72, 45,88,67,90,53,39};
	outfile.close();
	cout<<"DONE";
}
