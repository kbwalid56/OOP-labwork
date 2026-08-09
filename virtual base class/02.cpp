#include <iostream>
using namespace std;
class A{
public:
    int x;
    A()
    {
        cout<<"inside A"<<endl;
    }
    void show(){
    cout<<"x="<<x<<endl;
    }
};
class B:virtual public A{
public:
    B()
    {
        cout<<"inside B"<<endl;
    }
};
class C:virtual public A{
public:
    C()
    {
        cout<<"inside C"<<endl;
    }
};
class D:public B,public C{
public:
    D()
    {
        cout<<"inside D"<<endl;
    }
};
int main()
{
    D D1;
    D1.x=5;
    D1.show();
    return 0;
}

