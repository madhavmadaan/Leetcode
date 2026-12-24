class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> m ;
        int left =0 ;
        int maxLen= 0;
        for(int i =0;i<s.size();i++){
            while(m.contains(s[i])){
                m.erase(s[left]);
                left++;
            }
            m.insert({s[i],1});
            maxLen = max(maxLen,i-left+1);
        }
        return maxLen;
    }
};