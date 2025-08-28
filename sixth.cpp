#include<iostream>
using namespace std;//running a basic program of if else conditions

int main()
{

    int savings;
    cin>>savings;
    if(savings>5000)
    {
        if(savings>10000)
        {
            cout<<"Roadtrip with neha/n";
        }
        else
        {
            cout<<"Shopping with neha/n";
        }
    }
    else if(savings>2000)
    {
        cout<<"Rashmi";
    }
    else
    {
        cout<<"Friends";
    }
    return 0;
}