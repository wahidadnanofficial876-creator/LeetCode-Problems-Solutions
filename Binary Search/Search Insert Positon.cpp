#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int start=0;
        int end=nums.size()-1;
        while(start<=end)
        {
            int middle=(start+end)/2;
            if(target==nums[middle])
            {
                return middle;
            }
            else if(target > nums[middle])
            {
                start=middle+1;
            }
            else
            {
                end=middle-1;
            }
            middle=(start+end)/2;
        }
        return start;
    }
};