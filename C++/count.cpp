#include <iostream>
using namespace std;

void countChar(char arr[], int n, char ch) {
    int count = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] == ch) {
            count++;
        }
    }

    cout << ch << " count is " << count;
}

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    char arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    char search;
    cout << "Enter character to search: ";
    cin >> search;

    countChar(arr, n, search);
}