#include<iostream>
using namespace std;

class Telephone{
    private:
    int phone = 635487672;

    public:

    void innerFun()
    {
        cout<<"Inner Function"<<endl;
        cout<<"Phone Number: "<<phone<<endl;
    }

    void outerFun();

    void friend iamfriend(Telephone &t);
    
};

void Telephone::outerFun()
{
    cout<<"Outer Function"<<endl;
    cout<<"Phone Number: "<<phone<<endl;
}

void iamfriend(Telephone &t)
{
    cout<<"Friend Function"<<endl;
    cout<<"Phone Number: "<<t.phone<<endl;
    // t.outerFun();
}

int main()
{
    Telephone tel;
    tel.innerFun();
    tel.outerFun();

    iamfriend(tel);
}