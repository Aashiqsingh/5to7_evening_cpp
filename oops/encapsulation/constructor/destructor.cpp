#include<iostream>

using namespace std;


class Demo{

    public:
    Demo()
    {
        cout<<"Default constructor call..."<<endl;
    }


    ~Demo()
    {
        cout<<"Destructor called..."<<endl;
    }

};


int main()
{
    Demo d1;

    cout<<"----------------------------------"<<endl;
    cout<<"*************************************"<<endl;

    
}