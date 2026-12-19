class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;

        for(string str : words){
            int n = str.length();
            for(int i = 0; i < n; i++){
                if (j >= s.length() || str[i] != s[j]) {
                    return false;
                }
                j++;
            }

            if(j == s.length()){
                return true;
            }
        }

        return false;
    }
};