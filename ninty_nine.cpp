#include<iostream>
using namespace std;
int rat_in_maze_method_one(int n,int i,int j)
{
    if(i==n&&j==n)
    {
        return 1;
    }
    if(i>n||j>n)
    {
        return 0;
    }
    if((i==2&&j==1)||(i==4&&j==1)||(i==1&&j==3)||(i==3&&j==3)||(i==5&&j==3)||(i==2&&j==4)||(i==3&&j==4)||(i==4&&j==5))
    {
        return 0;
    }
    return (rat_in_maze_method_one(n,i+1,j)+rat_in_maze_method_one(n,i,j+1));
}
int main()
{
    //rat in a maze
    //rat can only move in rightward or downward direction
    //maze is n x n
    int n=5;
    cout<<rat_in_maze_method_one(n,1,1);
    return 0;
}