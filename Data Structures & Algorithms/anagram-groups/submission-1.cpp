class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> a;
        for(string s : strs){
            string key = s;
            sort(key.begin(),key.end());
            a[key].push_back(s);
        }
        vector<vector<string>> ans;
        for(auto k : a){  
            ans.push_back(k.second);
        }
        return ans;
    }
};
