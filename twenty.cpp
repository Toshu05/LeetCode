#include<iostream>
using namespace std;
int main()
{
    int n=5;
    n=1,2,3;
    //priority for value assigned to any varale is given left to right
    cout<<n;
    int a;
    a=(1,2,3);
    //priority for value asigned to any variable inside brackets is right to left
    cout<<a;
    int x=2;
    (x&1)?cout<<"True":cout<<"False";
    //As  is a unary operator we have to assume all decimal values to
    //binary(0's and 1's)
    //2=00000010
    //Now we go for condition (00000010 00000001)
    //Clearly condition false as t leads to 0 when multiplied
    int i=5;
    int o=2*i--;
    cout<<o;
    int e=1,f=3,g;//(g=0011<<1)
    g=e<<f;       //g=0110
    f=g*(f*(++e)--);//f=6*(3(2)--)
    e=e>>f;        //f=6*6
    cout<<f;
    return 0;
}