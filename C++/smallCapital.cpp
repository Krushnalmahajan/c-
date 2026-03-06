#include<iostream>
using namespace std;
void Letter(char c){
    if(c > 65 && c < 90){
        cout<<"It is Capital";
    }
    else if(c > 97 && c < 123){
        cout<<"It is small";
    }
}
int main(){
    char c;
    cout <<"Enter the character to check";
    cin>>c;
     Letter(c);
    return 0;
    
}