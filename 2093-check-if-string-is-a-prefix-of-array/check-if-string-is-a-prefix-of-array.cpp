
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int j = 0;

        for(int k = 0; k < words.size(); k++) {

            for(int i = 0; i < words[k].size(); i++) {

                if(j >= n || s[j] != words[k][i]) {
                    return false;
                }

                j++;
            }

            if(j == n) {
                return true;
            }
        }

        return false;
    }
};
