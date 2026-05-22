#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int findMissingNumber(vector<int> &nums)
{
    sort(nums.begin(),nums.end());
    int start=0;
    int end=nums.size()-1;
    
    while(start<=end)
    {
        int mid=(start+end)/2;
        if(nums[mid]==mid)
        {
            start=mid+1;
        
        }
        else
        {
            end=mid-1;
            
        }
    }
    return start;
}
int main()
{
    vector <int> nums={9,6,4,2,3,5,7,0,1};
    cout<<findMissingNumber(nums);
}