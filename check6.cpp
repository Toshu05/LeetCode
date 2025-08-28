#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n;
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int q;
    cin>>q;
    vector<int> v1;
    for(int i=0;i<q;i++)
    {
        cin>>v1[i];
    }
    for(int i=0;i<q;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(v1[i]==v[j])
            {
                cout<<"Yes"<<" "<<j+1<<endl;
                break;
            }
            if(j==n-1)
            {
                cout<<"No"<<" ";
                for(int k=0;k<n;k++)
                {
                    if(v[k]>v1[i])
                    {
                        cout<<k+1<<endl;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}
