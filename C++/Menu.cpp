#include <iostream>
#include <cstring>
using namespace std;
void acceptdata(int arr[], int size)
{

    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
}
void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
void sort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
void Multiply(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = arr[i] * 2;
        cout << arr[i] << " ";
    
    }
}
int Avg(int arr[], int size)
{
    int sum = 0;
    int Avg;
    for (int i = 0; i < size; i++)
    {
        sum = sum+ arr[i];
    }
    Avg = sum / size;
    return Avg;
}

void printString(char a[], int size)
{
    cout << "Enter the character" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> a[i];
    }

    cout << "The string is = " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
    }
}
void displaydata(int arr[], int size)
{
    sort(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int size;
    cout << "Enter the size of array" << endl;
    cin >> size;
    int *arr = new int [size];
    char *a = new char[size];
    int choice;
    cout << "1. Display Sort Array \n 2.print String \n 3. Display Average \n 4. Multiply array";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Display Sorted Array" << endl;
        acceptdata(arr, size);

        displaydata(arr, size);
        break;
    case 2:
        cout << "To print String" << endl;

        printString(a, size);
        break;
    case 3:
        acceptdata(arr, size);
        cout << "The Average of array is " ;

        break;
    case 4:
        acceptdata(arr, size);
        Multiply(arr, size);

        break;

    default:
        cout << "Invalid selection! Please try again." << endl;
        break;
    }
    return 0;
}