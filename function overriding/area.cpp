#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void Area()
    {
        cout << "Base shape area" << endl;
    }

    virtual void circumference()
    {
        cout << "Base shape circumference" << endl;
    }
};

class Rectangle : public Shape
{
    int A, B;

public:
    Rectangle(int a, int b)
    {
        A = a;
        B = b;
    }

    void Area() override
    {
        float area = A * B;
        cout << "Rectangle area: " << area << endl;
    }

    void circumference() override
    {
        float circumference = 2 * (A + B);
        cout << "Rectangle circumference: " << circumference << endl;
    }
};

class Triangle : public Shape
{
    int A, B, C, H;

public:
    Triangle(int a, int b, int c, int h)
    {
        A = a;
        B = b;
        C = c;
        H = h;
    }

    void Area() override
    {
        float area = 0.5 * A * H;
        cout << "Triangle area: " << area << endl;
    }

    void circumference() override
    {
        float circumference = A + B + C;
        cout << "Triangle circumference: " << circumference << endl;
    }
};

class Circle : public Shape
{
    int A;

public:
    Circle(int a)
    {
        A = a;
    }

    void Area() override
    {
        float area = 3.1416 * A * A;
        cout << "Circle area: " << area << endl;
    }

    void circumference() override
    {
        float circumference = 2 * 3.1416 * A;
        cout << "Circle circumference: " << circumference << endl;
    }
};

int main()
{
    Shape *shp;

    Rectangle R(5, 6);
    shp = &R;
    shp->Area();
    shp->circumference();

    Triangle T(3, 4, 5, 6);
    shp = &T;
    shp->Area();
    shp->circumference();

    Circle C(5);
    shp = &C;
    shp->Area();
    shp->circumference();

    return 0;
}
