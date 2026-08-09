#include <iostream>
using namespace std;

class Person {
public:
    Person(int x) {
        cout << "Person" << endl;
        cout << "Age = " << x << endl;
    }
};

class Student : virtual public Person {
public:
    Student() : Person(18) {
        cout << "Student" << endl;
    }
};

class Teacher : virtual public Person {
public:
    Teacher() : Person(30) {
        cout << "Teacher" << endl;
    }
};

class TeachingAssistant : public Student, public Teacher {
public:
    TeachingAssistant() : Person(25) {
        cout << "TeachingAssistant" << endl;
    }
};

int main() {
    TeachingAssistant obj;   // object creation
    return 0;
}
