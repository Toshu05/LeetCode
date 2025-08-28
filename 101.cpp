#include<bits/stdc++.h>
using namespace std;
void all_permutations(vector<int>arr,int end,int start)
{
    if(end==arr.size())
    {
        return ;
    }
    else if(start>end)
    {
        all_permutations(arr,end+1,0);
    }
    else
    {
        cout<<"[";
        for(int i=start;i<end;i++)
        {
        cout<<arr[i]<<",";
        }
        cout<<arr[end]<<"]"<<endl;
        all_permutations(arr,end,start+1);
    }
    return ;
}
int main()
{
    vector<int>arr={1,2,3};
    all_permutations(arr,0,0);
    return 0;
}