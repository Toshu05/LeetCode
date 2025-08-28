#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
int main() 
{
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int q;
    cin>>q;
    vector<int> v1(q);
    for(int i=0;i<q;i++)
    {
        cin>>v1[i];
    }
    vector<int>::iterator low;

    for(int i=0;i<q;i++)
    {
        low=lower_bound(v.begin(),v.end(),v1[i]);
        if(v1[i]==(v[(low-v.begin())]))
        {
            cout<<"Yes "<<((low-v.begin())+1)<<endl;
        }
        else
        {
            cout<<"No "<<((low-v.begin())+1)<<endl;
        }
    }
     return 0;
}