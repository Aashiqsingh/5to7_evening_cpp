#include<iostream>
using namespace std;


class Car{

    int speed;
    int seat;
    int milege;

    public:

    Car(int speed,int seat,int milege)
    {
        this->speed = speed;
        this->milege = milege;
        this->seat = seat;
    }

    Car(const Car &s)
    {
        this->speed = s.speed;
        this->milege = 25;
        this->seat = 7;
    }

    void display()
    {
        cout<<"speed = "<<speed<<" "<<"Seat = "<<seat<<" "<<"milege"<<milege<<endl;
    }

};

int main()
{
    Car c1(100,5,20);//

    Car c2(c1);

    Car c3(c1);

    c1.display();
    c2.display();
}
