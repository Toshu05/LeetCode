#include<iostream>
using namespace std;
int pathsforMaze(int n,int i,int j)
{
    if(i==n-1&&j==n-1)
    {
        return 1;
    }
    if(i>=n||j>=n)
    {
        return 0;
    }
    return pathsforMaze(n,i+1,j)+pathsforMaze(n,i,j+1);
}
int main()
{
    //finding out number of path in which we can reach end 
    int n;
    cin>>n;
    cout<<pathsforMaze(n,0,0);
    return 0;
}