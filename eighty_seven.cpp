#include<iostream>
using namespace std;
void deleteDuplicate(string str,int start)
{
    if(start==(str.length()-1))
    {
        for(int k=0;k<str.length();k++)
        {
            if(str[k]!='0')
            {
                cout<<str[k];
            }
        }
        return ;
    }
    char temp=str[start];
    if(temp!='0')
    { 
        for(int i=start+1;i<str.length();i++)
        {
            if(str[i]==temp)
            {
                str[i]='0';
            }
        }
    }
    deleteDuplicate(str,start+1);
    return ;
}
int main()
{
    //removing the duplicate character from the string
    string str;
    cin>>str;
    deleteDuplicate(str,0);
    return 0;
}