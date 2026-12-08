class Solution {
public:
    void combi(int i,vector<int> &arr,int target,vector<vector<int>> &ans,vector<int> &dp){
            if(i == arr.size()){
                if(target == 0){
                    ans.push_back(dp);
                }
                return;
            }
            if(target >= arr[i]){
                dp.push_back(arr[i]);
                combi(i,arr,target-arr[i],ans,dp);
                dp.pop_back();
            }
            combi(i+1,arr,target,ans,dp);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> dp;
        combi(0,nums,target,ans,dp);
        return ans;
    }
};
