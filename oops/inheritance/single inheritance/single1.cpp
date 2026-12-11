#include<iostream>
using namespace std;

class Parent{
    protected:
    int age = 20;
    string name = "palak"; 
};


class Child: public Parent{
    private:
    float marks = 98.78;

    

    public:
    
    void display()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Marks = "<<marks<<endl;
    }
};


int main()
{

    Parent p;
    Child c;
    // c.display();
    
}