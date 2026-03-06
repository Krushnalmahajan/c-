#include <iostream>
using namespace std;

class Student {
private:
    int roll_no;
    char name[100];

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> roll_no;
        cout << "Enter Name: ";
        cin >> name;
    }

    void output() {
        cout << "Roll No: " << roll_no << " | Name: " << name << endl;
    }

    static void acceptStudents(Student s[], int size) {
        for (int i = 0; i < size; i++) {
            cout << "\nRecording Data for Student " << (i + 1) << ":" << endl;
            s[i].input(); 
        }
    }

    static void displayStudents(Student s[], int size) {
        cout << "\n--- Displaying All Student Data ---" << endl;
        for (int i = 0; i < size; i++) {
            s[i].output();
        }
    }
};

int main() {
    Student s[5]; 
    Student::acceptStudents(s, 5);
    Student::displayStudents(s, 5);

    return 0;
}