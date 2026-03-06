#include<iostream>
using namespace std;
 
int factorial(int n){
    int fact = 1;
    for(int i = 1;i<=n;i++){
        fact = fact*i;
       
    }
     cout<<"factorial is:"<<fact;
 }
int main(){
    int n;
    cout<<"Enter the factorial number";
    cin>>n;
    factorial(n);
    return 0;
}