//making a calculator using switch cases
#include<iostream>
using namespace std;
int main()
{
    double n1,n2,opr;
    cout<<"Enter the numbers\n";
    cin>>n1>>n2;
    char ch;
    cout<<"Enter the character\n";
    cin>>ch;
    switch(ch)
    {
        case 'a':
        opr=n1+n2;
        cout<<opr;
        break;
        case 'b':
        opr=n1-n2;
        cout<<opr;
        break;
        case 'c':
        opr=n1*n2;
        cout<<opr;
        break;
        default:
        opr=n1/n2;
        cout<<opr;
        break;
    }
    return 0;
}