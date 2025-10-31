#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student
{
    string name;
    string surname;
    int age;
    double Average;
    int year;

public:
    Student();
    Student(string n, string s, int a, double Av, int y);
    void Print();


    void Input();

    string GetName() const { return name; }
    string GetSurname() const { return surname; }
    int GetAge() const { return age; }
    int GetYear() const { return year; }


    void SetName(const string& n);
    void SetSurname(const string& s);
    void SetAge(int a);
    void SetYear(int y);
};



Student::Student()
{
    name = "";
    surname = "";
    age = 0;
    Average = 0.0;
    year = 0;
}

Student::Student(string n, string s, int a, double Av, int y)
{
    SetName(n);
    SetSurname(s);
    SetAge(a);
    SetAverage(Av);
    SetYear(y);
}

void Student::Print()
{
    cout << "Name: " << name << "\t"
        << "Surname: " << surname << "\t"
        << "Age: " << age << "\t"
        << "Average: " << Average << "\t"
        << "Year: " << year << endl << endl;
}

void Student::Input()
{
    string n, s;
    int a, y;
    double Av;

    cout << "Enter name: ";
    cin >> n;
    cout << "Enter surname: ";
    cin >> s;
    cout << "Enter age: ";
    cin >> a;
    cout << "Enter average: ";
    cin >> Av;

    try {
        SetName(n);
        SetSurname(s);
        SetAge(a);
        SetYear(y);
    }
    catch (const char* e) {
        cerr << "Error: " << e << endl;
    }
}

void Student::SetName(const string& n)
{
    if (n.empty())
        throw "Name cannot be empty!";
    name = n;
}

void Student::SetSurname(const string& s)
{
    if (s.empty())
        throw "Surname cannot be empty!";
    surname = s;
}

void Student::SetAge(int a)
{
    if (a < 17 || a > 65)
        throw "Age exception! Age must be between 17 and 65.";
    age = a;
}

void Student::SetAverage(double Av)
{
    if (Av < 0 || Av > 100)
        throw "Average exception! Average must be between 0 and 100.";
    Average = Av;
}

void Student::SetYear(int y)
{
    if (y < 1 || y > 5)
        throw "Year exception! Year must be between 1 and 5.";
    year = y;
}
