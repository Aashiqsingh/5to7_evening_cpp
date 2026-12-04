#include<iostream>
using namespace std;

class Car{

    int speed = 100;
    int avg = 20;

    public: 
    friend void dost(Car);

    void display()
    {
        cout<<"speed is "<<speed<<endl;
        cout<<"avg is "<<avg<<endl;
    }


};

void dost(const Car c)
{
    // cout<<c.speed;
    c.speed = 200;
    cout<<"speed is "<<c.speed<<endl;
}


int main()
{
    Car c;
    // c.display();

    dost(c);
    c.display();
}