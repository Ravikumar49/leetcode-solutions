class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> freq(26, 0);
        int distinct = 0;
        for(int i=0;i<n;i++) {
            if(freq[s[i] - 'a'] == 0) distinct++;
            freq[s[i] - 'a']++;
        }
        sort(freq.begin(), freq.end());
        
        int d = distinct - k;
        if(d <= 0) return 0;
        
        int count = 0;
        int j = 0;
        for(int i=0;i<26;i++) {
            if(freq[i] > 0 && j <= d) {
                count += freq[i];
                j++;
            }
            if(j == d) break;
        }
        return count;
    }
};