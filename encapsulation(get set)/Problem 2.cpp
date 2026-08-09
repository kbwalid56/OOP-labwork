#include <iostream>
using namespace std;

class person
{
    string name;
    int age;

public:

    void setperson()
    {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin>>age;

    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }

};
int main()
{
    person p1;
    p1.setperson();
    cout << "Person: " << p1.getName() << endl;
    cout << "Age: " << p1.getAge() << endl;
}

