#include<iostream>

using namespace std;


class Facebook{
    int likes;
    int share;
    int comment;
    string name;


    public:
    Facebook(int l,int s,int c, string name)
    {
        likes = l;
        share = s;
        comment = c;
        this->name = name;
    }

    void display();

    // friend void secondDisplay(Facebook fb);
    friend void secondDisplay(Facebook);


};

void Facebook::display()
{
    cout<<"likes = "<<likes<<endl;
    cout<<"share = "<<share<<endl;
    cout<<"comment = "<<comment<<endl;
    cout<<"Name = "<<name<<endl;
}

void secondDisplay(Facebook fb)
{
    cout<<"likes = "<<fb.likes<<endl;
    cout<<"share = "<<fb.share<<endl;
    cout<<"comment = "<<fb.comment<<endl;
    cout<<"Name = "<<fb.name<<endl;
}

int main()
{
    Facebook f(40,200,140,"rahul");

    f.display();
    secondDisplay(f);

}