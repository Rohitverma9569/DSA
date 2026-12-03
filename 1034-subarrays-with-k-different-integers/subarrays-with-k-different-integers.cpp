class Solution {
public:
int solve(vector<int>& nums, int goal){
    if(goal<0) return 0;
    int n=nums.size();
    int ans=0;
    int l=0;
    int r=0;
    unordered_map<int,int>mpp;
    while(r<n){
        mpp[nums[r]]++;
        while(mpp.size()>goal){
            mpp[nums[l]]--;
            if(mpp[nums[l]]==0){
                mpp.erase(nums[l]);
            }
            l++;
        }
        if(mpp.size()<=goal){
            ans+=(r-l+1);
        }
        r++;
    }
    return  ans;
}
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return solve(nums,k)-solve(nums,k-1);
        
    }
};