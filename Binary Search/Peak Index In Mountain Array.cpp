#include <iostream>
#include <vector>
using namespace std;

int peakIndexInMountainArray(vector <int> &array)
{
    int start=0;
    int end=array.size()-4;

    while(start < end)
    {
        int mid=(start + end)/2;
        if (array[mid] < array[mid+1])
        {
            start=mid+1;
        }
        
        else
        {
            end=mid;
        }
    }
    return end;

}
int main()
{
	vector <int> array={1,2,1,3,5,6,4};
	int ans=peakIndexInMountainArray(array);
	cout<<"peak index is equal to"<<" "<<ans;	
	
}