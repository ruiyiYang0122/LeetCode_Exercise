class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        for(int i = 0;i<n;i++){
            int tmp = (nums[i]-1)%n;
            if(nums[tmp]<=n)nums[tmp]+=n;
        }
        vector<int> ans;
        for(int i = 0;i<n;i++){
            if(nums[i]<=n)ans.push_back(i+1);
        }
        return ans;
    }
};