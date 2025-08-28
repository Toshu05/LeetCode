#include<iostream>
using namespace std;
void reverseString(string str,int n)
{
    if(n<0)
    {
        return ;
    }
    char ch=str[n-1];
    cout<<ch;
    reverseString(str,n-1);
    return ;
}
int main()
{
    //reversing a string using recursion
    string str;
    cin>>str;
    int n=str.size();
    reverseString(str,n);
    return 0;
}