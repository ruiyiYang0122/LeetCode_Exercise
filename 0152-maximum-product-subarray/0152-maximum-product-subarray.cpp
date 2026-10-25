class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = nums[0];
        int cur_max = nums[0];
        int cur_min = nums[0];
        for(int i = 1;i<nums.size();i++){
            int tmp_max = cur_max;
            int tmp_min = cur_min;
            cur_max = max(max(tmp_max*nums[i],tmp_min*nums[i]),nums[i]);
            cur_min = min(min(tmp_max*nums[i],tmp_min*nums[i]),nums[i]);
            ans = max(cur_max,ans);
        }
        return ans;
    }
};