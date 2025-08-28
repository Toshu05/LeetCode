#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    //reversing the bits
    /*lets have 12=1100
             to  3=0011*/
    int n;
    cin>>n;
    
    for(int i=0;i<32;i++)
    {
        if(n<pow(2,i))
        {
            break;
        }
        if((n & (1<<i))==0)
        {
            cout<<0;
        }
        else
        {
            cout<<1;
        }
    }
    return 0;
}