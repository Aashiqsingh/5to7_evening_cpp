#include<iostream>
using namespace std;

class A{
    protected:// can be accessed by derived class
    int roll = 101;
    string name = "dhruvi";
    int age = 17;


    public:
    void display()
    {
        cout<<"Roll = "<<roll<<endl;
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
    }
};

class B: public A{
    float per = 98.78;
    char grade = 'A';

    public:
    int abc = 90;

    void display()
    {
        cout<<"Roll = "<<roll<<endl;
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Percentage = "<<per<<endl;
        cout<<"Grade = "<<grade<<endl;
    }
};


int main()
{
    // A a;

    // a.display();

    B b;
    // b.display();
    b.A::display();
    
    
    
    
}