class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int i = 0;
        for(const string& word : words) {
            for(char ch : word) {
                if(i < n && s[i] == ch) i++;
                else return false;
            }
            if(i == n) return true;
        }
        return false;
    }
};