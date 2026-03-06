#include<iostream>
using namespace std;
int SumOfN(int n){
    if(n == 0) return 0;

    if(n == 1) return 1;

    return n + SumOfN(n-1);
}
int main(){
    int n;
    cout<<"Enter sum up to "<<" "<<"elements"<<endl;
    cin>>n;
    int ans = SumOfN(n);
    cout<<"sum of "<<n<<"Elements is"<<ans<<endl;
    return 0;
}