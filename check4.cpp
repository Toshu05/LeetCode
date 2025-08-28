#include<iostream>
using namespace std;
/*class Solution
{
    public:
    int Sqrt(long long int n)
    {
        long long int x=0;
        int num=0;
        while(n>=x)
        {
            num++;
            x=num*num;
            
        }
        if(n==x)
        {
            return num;
        }
        else{
            return num-1;
        }
    }
};*/
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size()-1;i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[i]+nums[j]==target)
                {
                    vector<int> v;
                    v.push_back(i);
                    v.push_back(j);
                    return v;
                }
            }
        }
        
    }
};
int main()
{
    int v[5]={1,2,3,4,5};
    int k=3;
    Solution s;
    s.twoSum(v,3);
}