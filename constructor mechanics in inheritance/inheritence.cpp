#include <iostream>
using namespace std;
//Base class
class person
{
protected:
    string name;
    int age;

public:
    person(string n, int a)
    {
    name = "walid";
    age = 21;
    }
    void dispstu();
};

void person::dispstu()
{
    cout<<"name: "<<name<<endl;
    cout<<"age: "<<age<<endl;
}
class student : public person
{
    int id;
    float cgpa;

public:
    student(int i, float c,string n, int a): person(n,a)
    {
        id = i;

        cgpa = c;
    }
    void displaystudent()
    {
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
        cout<<"Id: "<<id<<endl;
        cout<<"CGPA: "<<cgpa<<endl;
    }
};


int main()
{
    student s1(106, 3.30,"walid",56);
    s1.displaystudent();

};
