#include<iostream>
using namespace std;

template <class T>
class Number
{
    T a, b;
public:
    Number(T x, T y)
    {
        a=x;
        b=y;
    }
    T Max()
    {
        return (a>=b)?a:b;
    }
    T Min()
    {
        return (a>=b)?b:a;
    }


    T add()
    {
        return a+b;
    }
};


int main()
{
    Number <int>n1(6,7);
    cout<<"Max: "<<n1.Max()<<endl;
    cout<<"Min: "<<n1.Min()<<endl;
    cout<<"Addition: "<<n1.add()<<endl;
    cout<<endl;

    Number <float> n2(5.8,5.7);
    cout<<"Max: "<<n2.Max()<<endl;
    cout<<"Min: "<<n2.Min()<<endl;
    cout<<"Addition: "<<n2.add()<<endl;
    cout<<endl;

    Number <string> n3 ("r","n");
    cout<<"Max: "<<n3.Max()<<endl;
    cout<<"Min: "<<n3.Min()<<endl;
    cout<<"Addition: "<<n3.add()<<endl;
    cout<<endl;

}

