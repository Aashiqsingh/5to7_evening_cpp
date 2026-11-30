#include<iostream>
using namespace std;

class Gujarat{

    int population;

    public:

    Gujarat(int pop)
    {
        this->population = pop;
    }

    Gujarat(const Gujarat &guj)
    {
        // this->population = guj.population;
        // this->population = 50;

        // guj.population = 50;
    }

    void display()
    {
        cout<<"Population = "<<population<<endl;
    }

};



int main()
{
    Gujarat g1(30);
    Gujarat g2(g1);


    // g1.display();
    g1.display();
}