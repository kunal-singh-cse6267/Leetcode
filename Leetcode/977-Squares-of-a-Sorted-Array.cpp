class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int l = 0, r = nums.size()-1;
        vector<int> ans(nums.size());
        for(int k = nums.size()-1;k>=0;k--){
            if(abs(nums[l])>abs(nums[r])){
                ans[k] = nums[l]*nums[l];
                l++;
            }else{
                ans[k] = nums[r]*nums[r];
                r--;
            }
        }
        return ans;
    }
};