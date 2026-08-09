#include <iostream>
using namespace std;
class Person{
protected:
    string name;
    int age;
public:
    Person(string n="",int a=0)
    {
       name = n;
       age= a;
       cout<<"person called"<<endl;
    }
    void showPerson(){

        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class Teacher:virtual public Person{
    int id;
public:
    Teacher(string n="",int a=0,int i =0):Person(n,a)
    {
        id = i;
        cout<<"Teacher called"<<endl;
    }
    void showTeacher(){

        cout<<"ID: "<<id<<endl;
    }
};
class Researcher:virtual public Person{
    string researcharea;
public:
    Researcher(string n="",int a=0,string r=""):Person(n,a)
    {
        researcharea = r;
        cout<<"Researcher called"<<endl;
    }
    void showResearcher(){

        cout<<"research area: "<<researcharea<<endl;
    }
};
class Professor:public Teacher,public Researcher{
public:
    Professor(string n, int a, int i, string r):Person(n,a),Teacher(n,a,i),Researcher(n,a,r)
    {
        cout<<"Professor called"<<endl;
    }
    void showProfessor(){
        showPerson();
        showTeacher();
        showResearcher();
    }
};
int main()
{
    Professor p1("mr professor",23,106,"AI");
    p1.showProfessor();
    return 0;
}

