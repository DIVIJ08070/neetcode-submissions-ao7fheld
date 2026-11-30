class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxi = 0;
        int left = 0;
        int maxf = 0;
        int freq[26] = {0};
        for(int i = 0 ;i < s.size();i++){
            freq[s[i] - 'A']++;
            maxf = max(maxf,freq[s[i] - 'A']);
            while((i-left) + 1 - maxf > k){
                freq[s[left] - 'A']--;
                left++;
            }
            maxi = max(maxi,i-left+1);
        }
        return maxi;
    }
};
