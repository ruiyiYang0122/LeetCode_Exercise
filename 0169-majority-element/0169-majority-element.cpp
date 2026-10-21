class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> map;
        int result = 0;
        int numresult = 0;
        for(int i = 0;i<nums.size();i++){
            map[nums[i]]++;
            if(map[nums[i]]>result){
                result = map[nums[i]];
                numresult = nums[i];
                }
            if (result>(nums.size()/2))return numresult;
        }
        return numresult;
    }
};