//parameterized constructor and destructor
#include <iostream>
using namespace std;
class student{
private:
    int id;
    string name;

public:
    student(int i, string n);
    void display();

};
student::student(int i, string n){
    id = i;
    name = n;
}

void student::display(){
    cout<<"ID: "<< id << ",Name: "<< name<<endl;
}
int main(){
    student s1(101, "Walid");
    student s2(102, "Neel");

    s1.display();
    s2.display();

    return 0;
}
