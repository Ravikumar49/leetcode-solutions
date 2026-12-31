class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> count(n+2, 0);

        for(const auto& e : edges) {
            int u = e[0];
            int v = e[1];
            count[u]++;
            count[v]++;
        }

        for(int i=0;i<=n+1;i++) {
            if(count[i] > 1) return i;
        }
        return 0;
    }
};