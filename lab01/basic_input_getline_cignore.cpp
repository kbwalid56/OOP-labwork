#include<iostream>
using namespace std;
int main()
{
    int id;
    float cgpa;
    string name;
    cout<<"enter ID: , name , cgpa:";
    cin>>id>>name>>cgpa;
    cout<<"Id is "<<id<<", name is "<<name<<", cgpa:"<<cgpa<<endl;

    cin.ignore();
    cout<<"enter your full name:  ";
    string fullname;
    getline(cin, fullname);
    cout<<"full name is:"<<fullname;
    return 0;

}

