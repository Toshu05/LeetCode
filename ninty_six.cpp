#include<iostream>
using namespace std;
int fillTiles(int n)
{
    if(n==0)
    { 
        return 0;
    }
    if(n==1)
    { 
        return 1;
    }
    return fillTiles(n-1)+ fillTiles(n-2);
}
int main()
{
    //fillng the tiles
    int n;
    cin>>n;
    cout<<fillTiles(n);
    return 0;
}