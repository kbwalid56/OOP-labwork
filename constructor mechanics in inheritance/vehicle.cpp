#include <iostream>
using namespace std;

class Vehicle
{
protected:
    int speed;

public:
    Vehicle(int s)
    {
        speed = s;
        cout << "Vehicle constructor called" << endl;
    }

    void showSpeed()
    {
        cout << "Speed: " << speed << endl;
    }
};

class Car : public Vehicle
{
private:
    string brand;

public:
    Car(int s, string b) : Vehicle(s)
    {
        brand = b;
        cout << "Car constructor called" << endl;
    }

    void display()
    {
        showSpeed();
        cout << "Brand: " << brand << endl;
    }
};

int main()
{
    Car c(120, "Toyota");
    c.display();

    return 0;
}
