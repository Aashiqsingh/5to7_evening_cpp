#include<iostream>
using namespace std;

class B;
class A{

    int x=10;

    public:
    friend int display(A obj1,B obj2);

};

class B{

    int y=20;

    public:
    friend int display(A obj1,B obj2);


    void demo();


};

void B:: demo()
{

}

int display(A obj1,B obj2)
{
    cout<<"x= "<<obj1.x<<endl;
    cout<<"y= "<<obj2.y<<endl;

    return obj1.x+obj2.y;
}

int main()
{
    A a;
    B b;

    cout<<display(a,b);
}