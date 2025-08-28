#include<iostream>//find the greatest number among a,b,c
using namespace std;
int main()
{
     int a,b,c;
     cin>>a>>b>>c;
     if(a>b)
     {
        if(a>c)
        {
            cout<<"a is greatest";
        }
        else
        {
            cout<<"c is greatest";
        }
     }
     else
     {
        if(b>c)
        {
            cout<<"b is greatest";
        }
        else
        {
            cout<<"c is greatest";
        }
     }
    return 0;
}

