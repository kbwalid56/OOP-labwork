#include <iostream>
#include <string>
using namespace std;

class Patient;

class Doctor
{
public:
    bool checkpatient(Patient p);
    void advice()
    {
        cout<<"take rest drink water.\n";
    }
};
class Patient
{
    string name;
    int age;
    float temperature;
public:
    Patient(string n, int a, float t)
    {
        name = n;
        age = a;
        temperature = t;
    }
    void showinfo()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }

    friend void emergencyalert(Patient p);
    friend bool Doctor::checkpatient(Patient p);
};

bool Doctor::checkpatient(Patient p)
{
    cout<<"Checking Temperature.....:"<<p.temperature<<"C"<<endl;

    if (p.temperature>100)
    {
        cout<<"Diagnosis: Fever detected.\n";
        return true;
    }
    if (p.temperature<100)
    {
        cout<<"Diagnosis: Normal.\n";
        return false;
    }
}

void emergencyalert(Patient p)
{
    if (p.temperature>103)
        cout<<"Emergency alert!! immediate hospitalisation needed.\n";
    else
        cout<<"No emergency.";
}

int main()
{
    Patient p1("kbw",22, 101);
    Doctor d;
    p1.showinfo();
    if(d.checkpatient(p1))
    {
        d.advice();
        emergencyalert(p1);
    }
    cout<<endl<<endl;
    Patient p2("kb",22, 105);
    p2.showinfo();
    if(d.checkpatient(p2))
    {
        d.advice();
        emergencyalert(p2);
    }
    return 0;
}
