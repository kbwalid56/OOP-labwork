#include<iostream>
using namespace std;

class Employee
{
public:
    virtual double CalculateSalary()= 0;
    virtual void display()=0;
};

class FullTimeEmployee : public Employee
{

    double dailysalary;

public:
    FullTimeEmployee(double d)
    {
        dailysalary = d;
    }
    double CalculateSalary()override
    {
        return 30 * dailysalary;
    }
    void display()override
    {
        cout<<"full time emp salary: "<<CalculateSalary()<<endl;
    }
};

class PartTimeEmployee : public Employee
{
    double w,h;
public:
    PartTimeEmployee(double w, double h)
    {
        this->w =w;
        this->h =h;
    }
    double CalculateSalary()override
    {
        return w*h;
    }
    void display()override
    {
        cout<<"Part time emp salary: "<<CalculateSalary()<<endl;
    }
};
int main()
{

    Employee* E = new FullTimeEmployee(20000);
    E->display();
    E= new PartTimeEmployee(300,6);
    E->display();

    FullTimeEmployee F1(10000);
    F1.display();
    PartTimeEmployee P1(200,7);
    P1.display();

}
