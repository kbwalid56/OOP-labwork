#include<iostream>
using namespace std;

class Book
{
public:
    string title;
    string author;
    float price;

    void input()
    {
        cout<<"Enter title: ";
        getline(cin, title);

        cout<<"Enter author: ";
        getline(cin, author);

        cout<<"Enter price: ";
        cin>>price;
        cin.ignore();
    }

    void calcdiscnt(float discount)
    {
        float discntAmount = price * discount / 100;
        float finalPrice = price - discntAmount;

        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"Original Price: "<<price<<endl;
        cout<<"Discount: "<<discount<<"%"<<endl;
        cout<<"Final Price: "<<finalPrice<<endl;
    }
};

int main()
{
    Book b1, b2;
    float d1, d2;

    cout<<"Enter details for Book 1:"<<endl;
    b1.input();
    cout<<"Enter discount for Book 1: ";
    cin>>d1;
    cin.ignore();
    b1.calcdiscnt(d1);

    cout<<"Enter details for Book 2:"<<endl;
    b2.input();
    cout<<"Enter discount for Book 2: ";
    cin>>d2;
    cin.ignore();
    b2.calcdiscnt(d2);

    return 0;
}
