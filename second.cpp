#include<iostream>//Finding the size of each datatypes
using namespace std;

int main()
{
    int a;//variALE DECLARATION
    a=12;//INITIALISATION
    
    cout<<"size of int a  "<<sizeof(a)<<endl;

    float b;
    cout<<"size of float b  "<<sizeof(b)<<endl;

    char c;
    cout<<"size of char c  "<<sizeof(c)<<endl;

    bool d;
    cout<<"size of bool d  "<<sizeof(d)<<endl;

    short int si;
    cout<<"size of short int "<<sizeof(si)<<endl;
    
    long int li;
    cout<<"size of long int"<<sizeof(li)<<endl;
    
    return 0;
}