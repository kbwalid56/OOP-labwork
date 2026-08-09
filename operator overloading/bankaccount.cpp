#include <iostream>
#include <string>
using namespace std;

class Bankaccount
{
public:
    int balance;
    Bankaccount(int b=0)
    {
        balance = b;
    }
    Bankaccount operator-(Bankaccount ba)
    {
        Bankaccount temp;
        temp.balance=balance-ba.balance;
        return temp;
    }
    Bankaccount operator+(Bankaccount ba)
    {
        Bankaccount temp;
        temp.balance=balance+ba.balance;
        return temp;
    }
};
int main()
{

    Bankaccount ba1(50000),ba2(30000);
    Bankaccount ba3 = ba1-500;
    cout<<ba3.balance<<endl;
    Bankaccount ba4 = ba1+500;
    cout<<ba4.balance<<endl;

    Bankaccount ba5 = ba2-500;
    cout<<ba5.balance<<endl;
    Bankaccount ba6 = ba2+500;
    cout<<ba6.balance<<endl;

}
