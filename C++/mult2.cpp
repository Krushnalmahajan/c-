#include <iostream>
using namespace std;

void multiplyByTwo(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        arr[i] = arr[i] * 2;
    }

    cout << "Result: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    multiplyByTwo(arr, n);
}