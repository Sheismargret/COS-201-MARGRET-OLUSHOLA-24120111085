#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    //sum of elements in an array
    int n;
    cout<<"Enter number of arrays: ";
    cin>>n;
    
    int arr[n];
    int sum = 0;
    
    cout<<"Enter array values: ";
    for(int i = 0 ; i < n ; i++){
        cin>>arr[i];
        sum = sum + arr[i];
    }
    
    cout<<"Sum of arrays:"<<sum;
    cout<<endl;
    
    
    //Min number in an array
    int minValue = arr[0];
    int minIndex = 0;
    
    for(int i = 0; i < n; i++){
        if(arr[i] < minValue) {
            minValue = arr[i];
            minIndex = i;
        }
    }
    cout<<"\nThe minimum value in the array is "<<minValue;
    cout<<"\nThe index is "<<minIndex;
    
    
    //Max number of an array
    int maxValue = arr[0];
    int maxIndex = 0;
    
    for(int i = 0; i < n; i++){
        if(arr[i] > maxValue) {
            maxValue = arr[i];
            maxIndex = i;
        }
    }
    cout<<endl;
    cout<<"\nThe maximum value in the array is "<<maxValue;
    cout<<"\nThe index is "<<maxIndex;
    
    
    //Linear search algorithm
    int target;
    int linearIndex = -1;
    cout<<"\nEnter your target number: ";
    cin>>target;
    
    for(int i = 0 ; i < n ; i++){
        if(arr[i] == target){
            linearIndex = i;
            cout<<"Target found!";
            break;
        }
    }
        
    if(linearIndex == -1){
        cout<<"target not found!";
    }
        
        
    //Binary search algorithm
    sort(arr, arr+n);
    
    cout<<endl;
    cout<<"\nEnter target number: ";
    cin>>target;
    
    int left = 0;
    int right = n - 1;
    int mid;
    
    for(int i = 0; left <= right; i++){
        mid = (right + left) / 2;
        
        if(arr[mid] == target){
            cout<<"Target found!";
            break;
        }
        else if(arr[mid] < target){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    
    if(left > right){
        cout<<"no target found!";
    }

}
