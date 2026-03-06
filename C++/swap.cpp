#include <iostream>
using namespace std;

void swap(int &a,int &b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}

int main(){

int a,b;
   cout <<"enter value of a and b ";
   cin>>a;
   cin>>b;
    swap(a,b);
   cout << " after swap "<<a<<"  "<<b;

    return 0;
}