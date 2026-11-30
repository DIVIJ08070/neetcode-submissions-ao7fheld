class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int i = 0 ; i < n ; i++){
            if(i > 0 && nums[i-1] == nums[i]){
                continue;
            }
            int left = i + 1;
            int right = n - 1;
            while(left < right){
                int ans1 = nums[left] + nums[right] + nums[i];
                if(ans1 > 0){
                    right--;
                }
                else if(ans1 < 0){
                    left++;
                }
                else{
                    ans.push_back({nums[left],nums[right],nums[i]});
                    left++;
                    right--;

                      while(left < right && nums[left - 1] == nums[left]){
                    left++;
                }
                while(left < right && nums[right+1] == nums[right]){
                    right--;
                }
                }
            }
        }
        return ans;
    }
};
