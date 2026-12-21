#include<iostream>
#include<fstream>

using namespace std;

int main()
{
    // ofstream : write 
    // ifstream : read

    // ofstream fout;
    // // fout.open("demo.txt",ios::out);
    // fout.open("demo.txt",ios::app);
    // fout<<"patel";

    // fout.close();

    string ans;
    ifstream fin;
    fin.open("demo.txt",ios::in);
    getline(fin,ans);

    cout<<ans<<endl;
    fin.close();
}