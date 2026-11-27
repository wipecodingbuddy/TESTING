#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream out("name.txt");
    string name;

    cout<<"enter your name : ";
    cin>>name;

    out<<name;
    out.close();

    cout<<"File written successfully!";
    return 0;
}
