class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        deque<char> a;
        int maxi = 0;
        for(int i = 0; i < s.length();i++){
            while(find(a.begin(),a.end(),s[i]) != a.end()){
                a.pop_front();
            }
            a.push_back(s[i]);
            maxi = max(maxi,(int)a.size());
        }
        return maxi;
    }
};
