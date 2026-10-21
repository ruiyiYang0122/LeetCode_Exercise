class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(),1);
        for(int i = 1;i<nums.size();i++){
            ans[i] = ans[i-1]*nums[i-1];
        }
        int right = 1;
        for(int i = nums.size()-1;i>=0;i--){
            ans[i]*=right;
            right*=nums[i];
        }

        return ans;
    }
};

/*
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
            postfix[nums.size()-2-i] = postfix[nums.size()-1-i]*nums[nums.size()-1-i];
        }
        for(int k =0;k<nums.size();k++){
            ans.push_back(prefix[k]*postfix[k]);
    }
    return ans;
}
*/