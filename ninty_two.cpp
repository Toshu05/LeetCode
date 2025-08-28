#include<iostream>
#include<string>
using namespace std;
void all_possible_words(string str1,string str2,int n1,int n2)
{
    if(n1==str1.length())
    {
        return ;
    }
    char ch1=str1[n1];
    all_possible_words(str1,str2,n1+1,n2);
    for(int i=0;i<str2.length();i++)
    {
        cout<<ch1<<str2[i]<<endl;
    }
    return ;
}
int main()
{
    //print all possible words from phone digits
    string arr[]={"","./","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    int n1,n2;
    cin>>n1>>n2;
    string str1=arr[n1],str2=arr[n2];
    all_possible_words(str1,str2,0,0);
    return 0;
}
