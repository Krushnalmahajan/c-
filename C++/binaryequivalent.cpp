#include <iostream>
using namespace std;

void findBinary(int n) {
if (n < 0) {
cout << "-";
n = -n;
}
if (n > 1) {
findBinary(n / 2);
}
cout << n % 2;
}
int main() {
int number;
cout << "Enter a decimal number: ";
cin >> number;
cout << "Binary equivalent: ";
if (number == 0) {
cout << "0";
} else {
findBinary(number);
}
cout << endl;
return 0;
}