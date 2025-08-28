#include<iostream>
using namespace std;
void move_x(string str,int start,string str2)
{
    if(start==str.length())
    {
        cout<<str2;
        return ;
    }
    if(str[start]!='x')
    {
        cout<<str[start];
    }
    else
    {
        str2+=str[start];
    }
    move_x(str,start+1,str2);
    return ;
}
int main()
{
    //move all x to the end of the string
    string str;
    cin>>str;
    move_x(str,0,"");
    return 0;
}