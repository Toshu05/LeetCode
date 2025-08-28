#include<iostream>
using namespace std;
void replace_pi(string str,int start)
{
    if(start>=str.length()-1)
    {
        return ;
    }
    if(str.substr(start,2)=="pi")
    {
        cout<<3.14;
    }
    if(str.substr(start,2)!="pi"&&str.substr(start+1,2)!="pi")
    {
       cout<<str[start+1];
    }
    replace_pi(str,start+1);
    return ;
}
int main()
{
    string str;
    cin>>str;
    int n=str.size();
    replace_pi(str,0);
    return 0;
}