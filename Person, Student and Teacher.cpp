
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void getdata() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void putdata() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
    int roll;
    int marks[3];

public:
    void getdata() {
        Person::getdata();

        cout << "Enter roll number: ";
        cin >> roll;

        cout << "Enter marks in three subjects: ";
        for (int i = 0; i < 3; i++)
            cin >> marks[i];
    }

    void putdata() {
        Person::putdata();

        cout << "Roll Number: " << roll << endl;
        cout << "Marks: ";
        for (int i = 0; i < 3; i++)
            cout << marks[i] << " ";
        cout << endl;
    }
};

class Teacher : public Person {
    string subject, department;

public:
    void getdata() {
        Person::getdata();

        cout << "Enter subject: ";
        cin >> subject;

        cout << "Enter department: ";
        cin >> department;
    }

    void putdata() {
        Person::putdata();

        cout << "Subject: " << subject << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    cout << "--- Student Details ---\n";
    s.getdata();

    cout << "\n--- Teacher Details ---\n";
    t.getdata();

    cout << "\n--- Student Information ---\n";
    s.putdata();

    cout << "\n--- Teacher Information ---\n";
    t.putdata();

    return 0;
}
