class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string,vector<string>> m;
        for(int i =0;i<strs.size();i++){
            int freq[26] = {0};
            for(char c : strs[i]){
                freq[c - 'a']++;
            }
            string key="";
            for(int j = 0;j<26;j++){
                key +=  '#'+to_string(freq[j]);
            }
            m[key].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto& p : m){
            ans.push_back(p.second);
        }

        return ans;
    }
};