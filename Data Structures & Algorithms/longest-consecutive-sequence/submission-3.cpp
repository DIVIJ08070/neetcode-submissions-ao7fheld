class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int maxi = 0;
        int n = nums.size();
        for(int num : nums){
            st.insert(num);
        }

        for(int num : nums){
            if(st.find(num-1) == st.end()){
                int con = 1;
                int cur = num;
            
            while(st.find(cur+1) != st.end()){
                con = con + 1;
                cur = cur + 1;
            }
            maxi = max(con,maxi);
            }
            
        }
        return maxi;
    }
};
