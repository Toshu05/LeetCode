#include<iostream>
#include<string>
using namespace std;
void print_all_permutation(string str,string ans)
{
    if(str.length()==0)
    {
        cout<<ans<<endl;
        return ;
    }
    for(int i=0;i<str.length();i++)
    {
        char ch=str[i];
        string ros=str.substr(0,i)+str.substr(i+1);
        print_all_permutation(ros,ans+ch);
    }
}
int main()
{
    //print all permutations of a string
    string str="abc";
    print_all_permutation(str,"");
    return 0;
}