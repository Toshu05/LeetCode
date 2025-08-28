#include<iostream>
#include<string>
using namespace std;
void print_substring_with_ascii(string str,char ch,int n)
{
    if(n==str.length()+1)
    {
        cout<<str<<endl;
        return ;
    }
    for(int i=0;i<str.length();i++)
    {
        if(str[i]!=ch)
        {
            cout<<int(str[i]);
        }
        if(str[i]==ch)
        {
            cout<<str[i];
        }
    }
    cout<<endl;
    ch=str[n];
    print_substring_with_ascii(str,ch,n+1); 
    cout<<ch<<endl;
    cout<<int(ch)<<endl;   
}
int main()
{
    //printing all substring of astring with their ascii as well using recursion
    string str="AB";
    print_substring_with_ascii(str,'m',0);
    return 0;
}