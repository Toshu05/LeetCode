#include<iostream>
using namespace std;
void tower_of_hanoi(int n,char str,char help,char end)
{
    if(n==0)
    {
        return ;
    }
    tower_of_hanoi(n-1,str,end,help);
    cout<<"Move from "<<str<<"to"<<end<<endl;
    tower_of_hanoi(n-1,help,str,end);
}
int main()
{
    //tower of hanoi
    /* | (A)        (B)    |        (C)     |
      -|-                  |                |
     --|--                 |                |
    ---|---                |                |
   ----|----               |                |
   */
    int n=3;
    tower_of_hanoi(n,'A','B','C');
}