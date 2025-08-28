#include<iostream>
#include<string>
#include<algorithm>
#include<climits>
using namespace std;
int main()
{
    //using function to convert string into upper or lower case;
    string s="adsfjhalksdjf";
    transform(s.begin(),s.end(),s.begin(),::toupper);
    cout<<s<<endl;
    transform(s.begin(),s.end(),s.begin(),::tolower);
    cout<<s<<endl;
    string str="462159837";
    sort(str.begin(),str.end(),greater<int>());//using function to print the biggest number in the string
    cout<<str<<endl;
    string st;
    cin>>st;
    int freq[26];
    for(int i=0;i<26;i++)
    {
        freq[i]=0;
    } 
    for(int i=0;i<st.size();i++)
    {
        freq[st[i]-'a']++;
    }
    int t=INT_MIN;
    for(int i=0;i<26;i++)
    {
        int maxi=max(t,freq[i]);
        t=maxi;
    }
    cout<<t<<endl;
}