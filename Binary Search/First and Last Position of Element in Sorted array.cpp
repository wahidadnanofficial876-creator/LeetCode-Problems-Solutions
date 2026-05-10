#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:


int firstBinarySearch(vector<int>&nums ,int target)
{
    int start=0;
    int end=nums.size()-1;
    int answer=-1;

    while(start<=end)
    {
        int mid=(start+end)/2;

        if(nums[mid]==target)
        {
            answer=mid;
            end=mid-1;
        }
        else if(nums[mid] > target)
        {
            end=mid-1;
        }
        else if(nums[mid] <target)
        {
            start=mid+1;
        }
        
    }
    return answer;
}
int secondBinarySearch(vector <int>&nums ,int target)
{
     int start=0;
    int end=nums.size()-1;
    int answer=-1;

    while(start<=end)
    {
        int mid=(start+end)/2;

        if(nums[mid]==target)
        {
            answer=mid;
            start=mid+1;
        }
        else if(nums[mid] > target)
        {
            end=mid-1;
        }
        else if(nums[mid] <target)
        {
            start=mid+1;
        }
        
    }
    return answer;
}
vector<int> searchRange(vector<int>& nums, int target) 
    {
        return {firstBinarySearch(nums, target), secondBinarySearch(nums, target)};
    }

};