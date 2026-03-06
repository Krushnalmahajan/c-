#include<iostream>
using namespace std;
void EvenOdd(int num){
   if(num % 2 == 0){
    cout<<"It is even Number";
   }
   else{
    cout<<"It is Odd Number";
   }
}
int main(){
    int num;
    cout<<"Enter the number ";
    cin>>num;
    EvenOdd(num);
    return 0;
}