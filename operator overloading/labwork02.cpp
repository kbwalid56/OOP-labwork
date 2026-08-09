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
    complex operator+(complex c)
    {
        complex temp;
        temp.real=real+c.real;
        temp.img =img + c.img;
        return temp;
    }
};

class vector{
public:
    int iv;
    int jv;
    int kv;
    vector(int i=0,int j=0,int k=0)
    {
        iv=i;
        jv=j;
        kv=k;
    }
    vector operator+(vector v)
    {
        vector temp;
        temp.iv=iv + v.iv;
        temp.jv=jv + v.jv;
        temp.kv=kv + v.kv;
        return temp;
    }
    vector operator-(vector v)
    {
        vector temp;
        temp.iv=iv - v.iv;
        temp.jv=jv - v.jv;
        temp.kv=kv - v.kv;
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
    complex c4 = c1+c2;
    cout<<c4.real<<"+"<<c4.img<<"i"<<endl;

    vector v1(6,7,8),v2(2,3,4);
    vector v3 = v1+v2;
    cout<<v3.iv<<"i"<<"+"<<v3.jv<<"j"<<"+"<<v3.kv<<"k"<<endl;
    vector v4 = v1-v2;
    cout<<v4.iv<<"i"<<"+"<<v4.jv<<"j"<<"+"<<v4.kv<<"k"<<endl;
}

