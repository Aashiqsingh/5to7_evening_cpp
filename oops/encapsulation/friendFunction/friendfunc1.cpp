#include<iostream>

using namespace std;

class Test{

    private:
    int a = 10;


    void friend demo(Test);

};

void demo(Test t)
{
    cout<<"demo2 = "<<t.a<<endl;
}

void test(Test t)
{
    cout<<"test = "<<t.a<<endl;
}



int main()
{
    Test t;
    // t.a = 19;

    demo(t);
    // demo2(t);
}

void demo(Test x)
{
    cout<<x.a<<endl;
}

