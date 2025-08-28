#include<iostream>
using namespace std;
void print_all_substring(string str,string str2)
{
    if(str.length()==0)
    {
        cout<<str2<<endl;
        return ;
    }
    char ch=str[0];
    string ros=str.substr(1);
    print_all_substring(ros,str2);
    print_all_substring(ros,str2+ch);
}
int main()
{
    //printing all substring using recursion
    string str="ABC",str2="";
    print_all_substring(str,str2);
    return 0;
}