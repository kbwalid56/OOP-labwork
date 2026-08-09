#include<iostream>
using namespace std;

template <class T1, class T2, class T3>
class Student
{
    T1 age;
    T2 roll;
    T3 cgpa;
public:
    Student(T1 a, T2 r, T3 c)
    {
        age = a;
        roll = r;
        cgpa = c;
    }
    void display()
    {
        cout<<"Age: "<<age<<endl;
        cout<<"Roll: "<<roll<<endl;
        cout<<"cgpa: "<<cgpa<<endl;
    }

};


int main()
{
    Student<int,long long int,float> s1(23,802520205101106,3.39);
    s1.display();

}
