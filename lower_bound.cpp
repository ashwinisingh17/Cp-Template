#include<bits/stdc++.h>
using namespace std;

int upper(vector<int> &arr,int target)
{
    int low=-1;
    int high=arr.size();
    while(high-low>1)
    {
        int mid=(high+low)/2;
        if(arr[mid]<=target)
        {
            low=mid;
        }
        else high=mid;
    }
    return high;
}
int lower(vector<int> arr,int target)
{
    int low=-1;
    int high=arr.size();
    while(high-low>1)
    {
        int mid=(low+high)/2;
        if(arr[mid]>=target)
        {
            high=mid;
        }
        else low=mid;
    }
    return high;
}

// set <= and >= carefully 
// use ll where you see 1e9
// division by zero
