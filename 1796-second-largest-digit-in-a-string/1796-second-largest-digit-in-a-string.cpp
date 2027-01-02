class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int greatest = -1;
        int ans = -1;
        for(auto ch : s) {
            if(!isalpha(ch)) {
                int curr = ch - '0';
                if(curr > greatest) {
                    if(greatest == -1) greatest = curr;
                    else {
                        ans = greatest;
                        greatest = curr;
                    }
                }
                else if(curr > ans && curr < greatest) ans = curr; 
            }
        }
        return ans;
    }
};