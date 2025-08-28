//Examplar program for switch case
#include<iostream>
using namespace std;
int main()
{
    char ch;
    cout<<"Enter a character"<<endl;
    cin>>ch;
    switch(ch)
    {
        case 'a':
        cout<<"Hello";
        break;
        case 'b':
        cout<<"Namaste";
        break;
        case 'c':
        cout<<"Salut";
        break;
        case 'd':
        cout<<"Hola";
        break;
        case 'e':
        cout<<"Ciao";
        break;
        default:
        cout<<"I am still learning";
        break;
    }
    return 0;
}
