#include<iostream>
using namespace std;
class student
{
private:
    int id;

public:
    void setId(int i) //setter function
    {
        if(id<=0)
            cout<<"Invalid Id!"<<endl;
        else
            id = i;
    }
    int getId() //Getter function
    {
        return id;

    }
};
int main ()
{
    student s1;
    s1.setId(100);  //setting value
    cout << "Student Id:"<<s1.getId(); //getting value

}
