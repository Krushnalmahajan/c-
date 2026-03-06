#include <iostream>
#include <algorithm>
using namespace std;

void swap(char a[], int &i,int &j){
    int temp = a[i];
    a[i] = a[j];
    a[j] = temp;
}

void Reverse(char a[], int i, int j) {
    
    if (i >= j) {
        return;
    }
   swap(a[i], a[j]);

   
    Reverse(a, i + 1, j - 1);
}

int main() {
    int size;
    cout << "Enter the size of character Array = ";
    cin >> size;

    char a[size]; // Fixed size for standard compatibility
    
    cout << "Enter " << size << " characters: " << endl;
    for (int k = 0; k < size; k++) {
        cin >> a[k];
    }

    // Start the process
    Reverse(a, 0, size - 1);

    cout << "Reversed Array: ";
    for (int k = 0; k < size; k++) {
        cout << a[k] << " ";
    }
    cout << endl;

    return 0;
}