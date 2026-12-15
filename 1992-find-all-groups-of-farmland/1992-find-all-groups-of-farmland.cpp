class Solution {
private:
    int dirs[4][2] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};

    bool isWithinFarm(int x, int y, int N, int M) {
        return x>=0 && x < N && y >= 0 && y < M;
    }

    pair<int, int> BFS(queue<pair<int, int>> q, vector<vector<int>>& land, vector<vector<bool>>& visited, int x, int y) {
        pair<int, int> curr;

        while(!q.empty()) {
            curr = q.front();
            q.pop();

            int x = curr.first;
            int y = curr.second;

            for(auto dir : dirs) {
                int newX = x + dir[0], newY = y + dir[1];

                if(isWithinFarm(newX, newY, land.size(), land[0].size()) && !visited[newX][newY] && land[newX][newY]) {
                    visited[newX][newY] = true;
                    q.push({newX, newY});
                } 
            }
        }

        return curr;
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        vector<vector<int>> ans;

        for(int r1=0;r1<m;r1++) {
            for(int c1=0;c1<n;c1++) {
                if(land[r1][c1] && !visited[r1][c1]) {
                    queue<pair<int, int>> q;
                    q.push({r1, c1});
                    visited[r1][c1] = true;

                    pair<int, int> last = BFS(q, land, visited, r1, c1);
                    ans.push_back({r1, c1, last.first, last.second});
                }
            }
        }

        return ans;
    }
};