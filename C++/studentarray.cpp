#include <iostream>
using namespace std;
class student
{
private:
    string name;
    int age;
    int marks;

public:
    void input()
    {
        cout << "enter name ";
        cin >> name;
        cout << "enter age";
        cin >> age;
        cout << "enter marks";
        cin >> marks;
    }
    void output()
    {
        cout << "name" << name << endl;
        cout << "age" << age << endl;
        cout << "marks" << marks << endl;
    }
};
void acceptdata(student s[], int size)
{
    for (int i = 1; i < size; i++)
    {
        cout << "enter details of student  :" << endl;
        ;
        s[i].input();
    }
}

void displaydata(student s[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << "details of students : " << i << endl;
        s[i].output();
    }
}

int main()
{
    int size;
    cout << "enter number of students : ";
    cin >> size;
    student s[size];
    acceptdata(s, size);
    displaydata(s, size);

    return 0;
}