#include <iostream>
using namespace std;
class A{
public:
   // int x;
    A(int x)
    {
        cout<<"inside A"<<endl;
        cout<<"x = "<<x<<endl;
    }

};
class B:virtual public A{
public:
    B():A(10)
    {
        cout<<"inside B"<<endl;
    }
};
class C:virtual public A{
public:
    C():A(20)
    {
        cout<<"inside C"<<endl;
    }
};
class D:public B,public C{
public:
    D():A(100)
    {
        cout<<"inside D"<<endl;
    }
};
int main()
{
    D D1;
    return 0;
}
