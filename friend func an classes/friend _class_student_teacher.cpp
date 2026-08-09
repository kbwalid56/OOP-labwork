#include <iostream>
#include <string>
using namespace std;

class Student;

class Teacher
{
public:
    void calculateGrade(Student s);
};
class Student
{
    string name;
    int roll;
    int marks[3];

public:
    Student(string n, int r, int m1, int m2, int m3)
    {
        name = n;
        roll = r;
        marks[0] = m1;
        marks[1] = m2;
        marks[2] = m3;

    }
    friend class Teacher;
};

void Teacher::calculateGrade(Student s)
{
    int total = s.marks[0]+s.marks[1]+s.marks[2];
    double avg = total/3.0;
    cout<<"name :"<<s.name<<" roll: "<<s.roll<<endl;
    cout<<"total marks: "<<total<<endl;
    cout<<"Average marks: "<<avg<<endl;

    if (avg>=80)
        cout<<"grade: A+\n";
    else if (avg>=70)
        cout<<"grade: A\n";
    else if (avg>=60)
        cout<<"grade: B\n";
    else
        cout<<"grade: F\n";

}

int main()
{
    Student s1("kbw",106,60,70,80);
    Teacher t1;
    t1.calculateGrade(s1);

}
