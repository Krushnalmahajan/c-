#include <iostream>
using namespace std;

// A simple function to find square root without sqrt()
double findSqrt(double n) {
    if (n < 0) return -1; 
    double guess = n / 2.0;
    // Repeat 10 times to get a very close answer
    for (int i = 0; i < 10; i++) {
        guess = (guess + n / guess) / 2.0;
    }
    return guess;
}

int main() {
    double a, b, c;
    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    // 1. Calculate the Discriminant (D)
    double D = (b * b) - (4 * a * c);

    // 2. Find roots based on D
    if (D > 0) {
        double rootD = findSqrt(D);
        double r1 = (-b + rootD) / (2 * a);
        double r2 = (-b - rootD) / (2 * a);
        cout << "Roots: " << r1 << " and " << r2 << endl;
    } 
    else if (D == 0) {
        cout << "One Root: " << -b / (2 * a) << endl;
    } 
    else {
        // Imaginary roots
        double rootD = findSqrt(-D);
        cout << "Real part: " << -b / (2 * a) << endl;
        cout << "Imaginary part: " << rootD / (2 * a) << "i" << endl;
    }

    return 0;
}