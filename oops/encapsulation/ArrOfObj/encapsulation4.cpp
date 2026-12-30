#include<iostream>

using namespace std;

class Doctor{
    public:
    string name;
    string qualification;
    int age;
    int experience;
    string speciality;

    void getDetails(const Doctor d){
        // cout<<"Name ="<<d.name<<endl;
        // name = d.name;
        name = "kavyaa";
        cout<<"Name ="<<d.name<<endl;
    }
};


int main()
{
    Doctor doc1;
    doc1.name = "Dr. John";
    doc1.qualification = "MBBS";
    doc1.age = 40;
    doc1.experience = 10;
    doc1.speciality = "Cardiology";

    Doctor doc2;
    doc2.name = "Dr. Smith";
    doc2.qualification = "MD";
    doc2.age = 35;
    doc2.experience = 5;
    doc2.speciality = "Neurology";


    Doctor doc3;
    doc3.name = "Dr. Alice";
    doc3.qualification = "BDS";
    doc3.age = 30;
    doc3.experience = 8;
    doc3.speciality = "Dentistry";
    cout<<"Name 2 = "<<doc1.name<<endl;

    doc3.getDetails(doc3);
    // cout<<"Name 2 = "<<doc1.name<<endl;

    cout<<"Nmae = "<<doc3.name<<endl;

}