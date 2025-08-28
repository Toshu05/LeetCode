//Unary operator sample program
// pre and post increment
#include<iostream>
using namespace std;
int main ()
{
    int a,b,c,m;
    cout<<"Enter the value of a\n";
    cin>>a;
    char ch;
    cout<<"Enter a character\n";
    cin>>ch;
    
    switch(ch)
    {
       case 'q':
        b=a++;
        cout<<a<<" "<<b<<endl;
        break;
        default:
        c=++a;
        cout<<a<<" "<<c<<endl;
        break;
    }
    int p=8;
    int k=p++ + ++p;
    cout<<k<<endl;
    int z=1;
    int x=2;
    //1+2+ 1   +2   + 3   +4=13
    m=z+x+ z++ +x++ + ++z + ++x;
    int n=0;
    n=n++ - --n + ++n + n--;
    cout<<z<<" "<<x<<" "<<m<<endl;
    cout<<n<<endl;
    return 0;
}