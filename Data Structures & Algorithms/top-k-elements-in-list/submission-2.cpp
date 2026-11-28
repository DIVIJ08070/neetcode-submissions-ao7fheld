class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i: nums){
            mp[i] += 1;
        }
        vector<pair<int,int>> a;
        for(auto s : mp){
            a.push_back({s.second,s.first});
        }
        sort(a.rbegin(),a.rend());
        vector<int> ans;
        for(int z = 0 ; z < k;z++){
            ans.push_back(a[z].second);
        }
        return ans;
    }
};
