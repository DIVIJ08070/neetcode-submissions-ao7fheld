class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int> ans;
        int len = nums.size()-1 ;
        for(int i = 0; i <= len ; i++){
            ans[nums[i]]+=1;
            cout << ans[nums[i]];
            if(ans[nums[i]]>1){
                return true;
            }
        }
        return false;
    }
};