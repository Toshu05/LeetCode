#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <set>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n;
    cin>>n;
    vector<pair<int,int>>vec;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        vec.push_back({a,b});   
    }
    vector<int>v;
    for(auto i:vec)
    {
         if(i.first==1)
         {
            v.push_back(i.second);
         }
         if(i.first==3)
         {
            int j;
             for(j=0;j<v.size();j++)
             {
                if(i.second==v[j])
                {
                    cout<<"\"Yes\""<<endl;
                    break;
                }
             }
             if(j==v.size())
             {
                cout<<"No"<<endl;
             }
         }
         if(i.first==2)
         {
            for(int j=0;j<v.size();j++)
            {
                if(i.second==v[j])
                {
                    
                    v.erase(v.begin()+j);
                    break;
                }
            }
         }
         
    }
    
    return 0;
}



