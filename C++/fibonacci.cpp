#include <iostream>
using namespace std;
void fibo(int n)
{
 int first = 0, second = 1, next;
 for(int i = 1; i <= n; i++)
 {
 cout << first << " ";
 next = first + second;
 first = second;
 second = next;
}
}
int main()
{
 int num;
 cout << "Enter number: ";
 cin >> num;
 fibo(num);
 return 0;
}