#include <iostream>
using namespace std;

class Employee
{
public:
    virtual void Salary()
    {
        cout<<" Base emplyee salary: "<<endl;
    }
};

class Manager:public Employee
{
public:
    void Salary()override
    {
        cout<<"Manager salary :50000 bdt"<<endl;

    }

};

class Developer: public Employee
{
public:
    void Salary()override
    {
        cout<<"developer salary:40000 bdt"<<endl;
    }
};

int main()
{
    Employee*emp;
    Manager m;
    emp = &m;
    emp->Salary();
    Developer d;
    emp = &d;
    emp->Salary();

}
