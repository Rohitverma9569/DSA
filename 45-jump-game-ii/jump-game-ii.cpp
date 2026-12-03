class Solution {
public:
    int jump(vector<int>& nums) {
        int  n=nums.size();
        int l=0;
        int r=0;
        long long jump=0;
        while(r<n-1){
            int farthest=0;
            for(int ind=l;ind<=r;ind++){
                farthest=max(ind+nums[ind],farthest);
            }
            l=r+1;
            jump++;
            r=farthest;
           
        }
        return jump;
        
    }
};