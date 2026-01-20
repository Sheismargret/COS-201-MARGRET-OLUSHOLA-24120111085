#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// ofstream==> writeto a file
// ifstream = read from a file
// fstream == read and write

int main(){
	ifstream infile("data.txt");
	if(!infile){
		cout<<"CAnnot open this file";
		return 0;
}
string line;
while(getline(infile, line)){
	cout<<line<<endl;
}
infile.close();
}
