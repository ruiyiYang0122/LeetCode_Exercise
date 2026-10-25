class Solution {
public:
    int countSubstrings(string s) {
        int ans=0;
        for(int i = 0;i<s.size();i++){
            //aba中心元素只有一个时的回文子串数量
            int l = i,r=i;
            while(l>=0&&r<s.size()&&s[l]==s[r]){
                l--;
                r++;
                ans++;
            }
            //abba中心元素有2个时的回文子串的数量
            l=i;
            r = i+1;
            while(l>=0&&r<s.size()&&s[l]==s[r]){
                l--;
                r++;
                ans++;
            }
        }
        return ans;
    }
};