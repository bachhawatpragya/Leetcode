#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l=0;
        int r=nums.size()-1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(nums[mid]==target)return mid;
            else if(nums[mid]>=nums[l]){
                if(nums[l]<=target && nums[mid]>=target)r=mid-1;
                else l=mid+1;
            } 
            else{
                if(nums[mid]<=target && nums[r]>=target)l=mid+1;
                else r=mid-1;
            }
        }   
        return -1;
    }
};
int main(){
    Solution s;
    vector<int> nums={4,5,6,7,0,1,2};
    int target=0;
    int result = s.search(nums,target);
    cout<<result;
    return 0;
}