/*  Merge sort   
       [6,9,1,3,2,5,8,7]
       [6,9,1,3] [2,5,8,7]
       [6,9] [1,3] [2,5] [8,7]
       */
#include<iostream>
using namespace std;
int swap(int a,int b)
{
    int temp=a;
    a=b;
    b=temp;
    return 
}
void merge_Sort(vector<int> v,int i,int j)
{
    if(v.size()==2)
    {

    }
    merge_Sort(v,i,(j+1/2)-1);
}
int main()
{
    //6,9,1,3,2,5,8,7
    /*SORT THIS INTO 1,2,3,4,5,6,7,8
    USING MERGE SORT*/
    vector<int> v={6,9,1,3,2,5,8,7};
    merge_Sort(v,0,7)
    