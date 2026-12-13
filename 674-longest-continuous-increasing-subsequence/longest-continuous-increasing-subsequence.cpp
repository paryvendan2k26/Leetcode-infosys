class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int l=0, r=0;
        int n=nums.size();
        int maxi=1;
        int cnt=1;
        for(int i=0;i<n-1;i++){
            if(nums[i+1]>nums[i]){
                cnt++;
                maxi=max(maxi, cnt);
            }
            else{
                cnt=1;
            }


        }
        return maxi;
    }
};