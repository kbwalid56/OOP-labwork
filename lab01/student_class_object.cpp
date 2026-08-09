#include<iostream>
using namespace std;

class student
{
public:
    int id;
    string name;
    float cgpa;
    void studentData()
    {
        cout<< "Id: "<<id<<endl;
        cout<< "Name: "<<name<<endl;
        cout<< "CGPA:"<<cgpa<<endl;

    }
};

int main()
{
    student s1;
    s1.cgpa=3.39;
    s1.id=106;
    s1.name="Walid";
    s1.studentData();
    return 0;
}
