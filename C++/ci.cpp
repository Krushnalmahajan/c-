#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float P, R, T, amount, CI;

    cout << "Enter Principal: ";
    cin >> P;

    cout << "Enter Rate: ";
    cin >> R;

    cout << "Enter Time (years): ";
    cin >> T;

    amount = P * pow((1 + R/100), T);
    CI = amount - P;

    cout << "Compound Interest = " << CI;

    return 0;
}