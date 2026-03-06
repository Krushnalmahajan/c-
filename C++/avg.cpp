#include <iostream>
using namespace std;

void findAverage(int arr[], int n) {
    int sum = 0;

    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }

    float avg = (float)sum / n;

    cout << "Average: " << avg;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    findAverage(arr, n);
}