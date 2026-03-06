#include<iostream>
using namespace std;

void acceptdata(int arr[], int size){

    for(int i = 0;i<size;i++){
        cin>>arr[i];
    }
}
void displaydata(int arr[],int size){
    
    for(int i = 0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
     int size;

     cout<<"Enter the size of array"<<endl;

     cin>> size;
    int arr[size];

    acceptdata(arr,size);
 
    displaydata(arr,size);

    return 0;
}