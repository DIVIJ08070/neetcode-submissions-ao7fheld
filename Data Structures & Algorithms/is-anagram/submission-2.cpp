class Solution {
public:
    bool isAnagram(string s, string t) {
        int a = s.size();
        int b = t.size();
        if(a!=b){
            return false;
        }
        map<int,int> ans;
        map<int,int>ans1;
        for(int i = 0 ; i <= a -1 ; i++){
            ans[s[i]] += 1;
            ans1[t[i]] += 1;
        }
        if(ans != ans1){
            return false;
        }
        else{
            return true;
        }
    }
};
