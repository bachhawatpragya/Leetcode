#include<bits/stdc++.h> 
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        vector<int>left(n,height[0]);
        for(int i=1;i<n;i++)
             left[i] =  max(height[i],left[i-1]);
        
        vector<int>right(n,height[n-1]);
        for(int i=n-2;i>=0;i--)
             right[i] = max(height[i],right[i+1]);
        
        int maxtrap=0;
        for(int i=0;i<n;i++){
            maxtrap+=(-height[i]+min(left[i],right[i]));
        }
        return maxtrap;
    }
};
       
int main(){
    Solution s;
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
    s.trap(height);
    return 0;
}