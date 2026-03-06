#include <iostream>
using namespace std;

void findValues(int arr[], int n) {
    int min = arr[0], max = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] < min)
            min = arr[i];
        if(arr[i] > max)
            max = arr[i];
    }

    int secondMin = max;
    int secondMax = min;

    for(int i = 0; i < n; i++) {
        if(arr[i] > min && arr[i] < secondMin)
            secondMin = arr[i];

        if(arr[i] < max && arr[i] > secondMax)
            secondMax = arr[i];
    }

    cout << "Min: " << min << endl;
    cout << "Second Min: " << secondMin << endl;
    cout << "Max: " << max << endl;
    cout << "Second Max: " << secondMax << endl;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    findValues(arr, n);
}