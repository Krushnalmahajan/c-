#include<iostream>
using namespace std;


// Area of Square
int AreaSquare(int Side){
    int area = Side * Side;
    return area;
}


// Area of Circle
int AreaCircle(int radius){
     double Pi = 3.14;
    int Area = 3.14 * radius *  radius;
    return Area; 
}


//Area of Rectangle
int AreaRectangle(int Length, int Width){
    int area = Length * Width;
    return area;
}

int main(){
int Side,radius,Length,Width;
 cout<<"Enter the Side";
 cin>>Side;
 cout<<"Area Of square is"<<AreaSquare(Side)<<endl;
 cout<<"Enter the radius";
 cin>>radius;
 cout<<"Area Of Circle is"<<AreaCircle(radius)<<endl;
 cout<<"Enter the Length and Width";
 cin>>Length>>Width;
 cout<<"Area Of Rectangle is"<<AreaRectangle(Length,Width)<<endl;
 

    
}