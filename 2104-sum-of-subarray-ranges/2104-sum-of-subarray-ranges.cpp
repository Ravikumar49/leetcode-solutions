class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for(int i=0;i<n;i++) {
            long long maxVal = nums[i];
            long long minVal = nums[i];
            for(int j=i;j<n;j++) {
                maxVal = max(maxVal, (long long)nums[j]);
                minVal = min(minVal, (long long)nums[j]);
                ans += maxVal - minVal;
            }
        }
        return ans;
    }
};