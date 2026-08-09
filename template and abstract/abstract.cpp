#include<iostream>
using namespace std;

class Shape{
public:
    virtual double area()= 0;
    virtual void display()=0;
};

class Circle : public Shape {

    double r;
public:
    Circle(double r){
    this->r =r;
    }
    double area() override{
    return 3.1416*r*r;
    }
    void display()override{
        cout<<"Circle area: "<<area()<<endl;
    }
};

class Rectangle : public Shape {

    double w,h;
public:
    Rectangle(double w, double h){
    this->w =w;
    this->h =h;
    }
    double area() override{
    return w*h;
    }
    void display()override{
        cout<<"Rectangle  area: "<<area()<<endl;
    }
};

int main()
{
    //Shape s;
    Shape* s = new Circle(3);
    s->display();
    s= new Rectangle(4,5);
    s->display();

    Circle c1(4);
    c1.display();
    Rectangle r1(6,7);
    r1.display();

}
