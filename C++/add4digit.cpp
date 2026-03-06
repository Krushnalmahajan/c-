#include <iostream>
using namespace std;

int sumUsingLoop(int num) {
    int sum = 0;
    
    while (num > 0) {
        sum = sum + (num % 10);  // get last digit
        num = num / 10;          // remove last digit
    }
    
    return sum;
}

int main() {
    int number;
    cout << "Enter a 4 digit number: ";
    cin >> number;

    cout << "Sum of digits (Loop) = " << sumUsingLoop(number);

    return 0;
}