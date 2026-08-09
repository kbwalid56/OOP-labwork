#include <iostream>
using namespace std;

class myclass{
int a;

public:

    myclass();
    void show();
    ~myclass();
};
myclass::myclass(){
    cout<<"In constructor!"<<endl;
    a=10;
}

void myclass::show(){
    cout<<"value of a is: "<<a<<endl;
}
myclass::~myclass(){
    cout<<"destructor called!"<<endl;

}
int main()
{
    myclass c1, c2, c3;
    c1.show();
}
