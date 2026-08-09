#include <iostream>
using namespace std;

class rectangle{
float length;
float width;

public:
    void setlength()
    {
        cout<<"Enter length:";
        cin>>length;
    }
    void setwidth()
    {
       cout<<"Enter width:";
        cin>>width;
    }

    float getlength()
    {
        return length;
    }
    float getwidth()
    {
        return width;
    }

    float calcarea()
    {
    return length * width;
    }
};

int main()
{
    rectangle r1;
    r1.setlength();
    r1.setwidth();
    float area = r1.calcarea();

    cout<<"length: "<< r1.getlength()<<endl;
    cout<<"width: "<< r1.getwidth()<<endl;
    if (area<0)
        cout<<"Invalid value!";
    else
        cout<<"area: "<< area<<endl;
}
