#include <iostream>
using namespace std;

class Rectangle{
    int length;
    int width;
    int area;

public:
    Rectangle();
    Rectangle(int l);
    Rectangle(int l, int w);
    ~Rectangle();
    Area();
    void display();
} ;

Rectangle::Rectangle(){
    length= 1;
    width= 1;

};

Rectangle::Rectangle(int l){
    length = l;
    width = l;
};

Rectangle::Rectangle(int l, int w){
    length = l;
    width = w;

};
int Rectangle::Area(){
    area = length * width;
    return area;
};

void Rectangle::display(){
    cout<<" lenght: "<<length<<endl;
    cout<<" width: "<<width<<endl;
    cout<<" area: "<<area<<endl;
}
Rectangle::~Rectangle(){
    cout<<"Destructor called"<<endl;
}

int main()
{
    Rectangle r1;
    r1.Area();
    r1.display();
    cout<<endl;
    Rectangle r2(5);
    r2.Area();
    cout<<endl;
    r2.display();
    cout<<endl<<endl;
    Rectangle r3(5,6);
    r3.Area();
    cout<<endl;
    r3.display();
    cout<<endl<<endl;

}

