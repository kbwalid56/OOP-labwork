#include <iostream>
using namespace std;

class Student{
    string name;
    int age;
    float cgpa;

public:
    Student();
    Student(string n);
    Student(string n,int a, float c);
    ~Student();
    void display();
} ;

Student::Student(){
    name= "Unknown";
    age= 00;
    cgpa=0.0;

};

Student::Student(string n){
    if(n.empty()){
        cout<<"invalid name!Setting to default"<<endl;
        name = "unknown";
    }
    else{
        name= n;
    }

    age= 00;
    cgpa= 0.0;
};

Student::Student(string n, int a, float c){
    if(n.empty()){
        cout<<"invalid name!Setting to default"<<endl;
        name = "unknown";
    }
    else{
        name= n;
    }
    if (a < 0){
        cout<<"Invalid age! setting default"<<endl;
        age= 0;
    }
    else{
        age = a;
    }
    if (c>4||c<0){
        cout<<"Invalid cgpa! setting default"<<endl;
        cgpa= 0.0;
    }
    else{
        cgpa = c;
    }
};

void Student::display(){
    cout<<"name: "<< name << ",age: "<< age<<",cgpa:"<<cgpa<<endl;
}
Student::~Student(){
    cout<<"destructor called called for "<<name<<endl;
}

int main()
{
    Student s1;
    s1.display();
    cout<<endl;
    Student s2("walid");
    cout<<endl;
    s2.display();
    cout<<endl<<endl;
    Student s3("Neel",-5,5.50);
    cout<<endl;
    s3.display();
    cout<<endl<<endl;

}
