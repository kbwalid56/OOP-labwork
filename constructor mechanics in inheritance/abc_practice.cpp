#include <iostream>
using namespace std;

class A{

public:
    A()
    {
        cout<<"inside A"<<endl;
    }
};
class B:public A{

public:
    B()
    {
        cout<<"inside B"<<endl;
    }
};
class C{

public:
    C()
    {
        cout<<"inside C"<<endl;
    }
};
class D:public C{

public:
    D()
    {
        cout<<"inside D"<<endl;
    }
};
int main()
{
    B B1;
    D D1;
    return 0;
}
