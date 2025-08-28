#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector <int> v;
    v.push_back(1);/*insted of using pushback we can also initialise by using  vector <int> v={1,2,3}*/
    v.push_back(2);
    v.push_back(3);
    for(int i=0;i<v.size();i++)
    {
        cout<<v[i]<<endl;// 1 2 3 
    }
    vector<int> ::iterator it;
    for(it=v.begin();it!=v.end();it++)
    {
        cout<<*it<<endl; // 1 2 3
    }
    for(auto element :v)
    {
        cout<<element <<endl; // 1 2 3 
    }
    v.pop_back();//1 2 
    vector<int> v2(3,50);// 50 50 50
    swap(v,v2);
    for(auto element :v)
    {
        cout<<element <<endl; // 50 50 50
    }for(auto element :v2)
    {
        cout<<element <<endl; // 1 2  
    }
    //sorting a vector
    vector <int> v3;
    v3.push_back(10);
    v3.push_back(12);
    v3.push_back(11);
    sort(v3.begin(),v3.end());
    for(auto element:v3)
    {
        cout<<element<<endl;
    }
    for(int i=0;i<(sizeof(arr)/sizeof(arr[0])),i++)
    {
        v.push_back(make_pair(arr[i],i));
    }
    return 0;
}
