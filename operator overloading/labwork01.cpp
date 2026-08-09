#include <iostream>
#include <string>
using namespace std;

class complex
{
public:
    int real;
    int img;

    complex(int r=0, int i=0)
    {
        real = r;
        img = i;
    }
    complex operator-(complex c)
    {
        complex temp;
        temp.real=real-c.real;
        temp.img =img - c.img;
        return temp;
    }
};
int main()
{
    int a = 10, b = 5;
    int c = a-b;
    cout<<c<<endl;
    complex c1(5,7),c2(2,3);
    complex c3 = c1-c2;
    cout<<c3.real<<"+"<<c3.img<<"i"<<endl;
}
