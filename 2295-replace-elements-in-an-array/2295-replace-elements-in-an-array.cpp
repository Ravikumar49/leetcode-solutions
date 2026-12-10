class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int, int> map;
        for(int i=0;i<n;i++) {
            map[nums[i]] = i;
        }

        for(int i=0;i<m;i++) {
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            int index = map[oldVal];
            nums[index] = newVal;
            map.erase(oldVal);
            map[newVal] = index;
        }
        return nums;
    }
};