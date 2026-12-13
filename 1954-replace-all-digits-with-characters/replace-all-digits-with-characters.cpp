class Solution {
public:
    string replaceDigits(string s) {
        string ans = s;
        int n = s.size();
        for(int i= 1; i < n ; i += 2){
            
            ans[i]=(s[i-1] + (s[i]-'0'));
        }
        return ans;
    }
};