class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(),0);
        vector<int> postfix(nums.size(),0);
        vector<int> ans;
        prefix[0] = 1;
        postfix[nums.size()-1] = 1;
        for(int i = 0;i<nums.size()-1;i++){
            prefix[i+1] = prefix[i]*nums[i];
        }
        for(int j = nums.size()-1;j>0;j--){
            postfix[j-1] = postfix[j]*nums[j];
        }
        for(int k =0;k<nums.size();k++){
            ans.push_back(prefix[k]*postfix[k]);
        }
        return ans;
    }
};