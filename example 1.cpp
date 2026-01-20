#include <iostream>


using namespace std;

void readArray(int list[], int size){
	for(int i=0; i<=size-1; i++){
		cout<<"Enter the element at index "<<i<<"==>"<<endl;
		cin>>list[i];
	}
}

void nPrintArray(int list[], int size){
	for(int i= 0; i<=size-1; i++){
		
		cout<<"The element at index "<<i<<"is"<<list[i]<<endl;
	}
}

int main(){
	//const int size = 5;
	int size = 5;
	int arr[size];
	cout<<"Please, enter the size of the array ==>"<<endl;
	cin>>size;
	//int arr[] = {12,10,13,14,9};//int arr[size] = {12,10,13,14,9};
	//int size = sizeof(arr)/sizeof(arr[0]);   //arr[1]+=5
	readArray(arr,size);
	nPrintArray(arr, size);
	//cout<<size;
	//cout<<arr[1];  //cout<<arr (print this)
	
	} //addition of all elements in an array, which element is the highest value, print the minimum of an array with the index, maximum of an array using functions, search for elements in an array, linear search algorithm
