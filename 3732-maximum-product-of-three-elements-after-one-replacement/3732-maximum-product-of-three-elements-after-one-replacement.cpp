class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long firstTwo = 1LL * nums[0] * nums[1];
        long long lastTwo = 1LL * nums[n-1] * nums[n-2];
        long long middle = 1LL * nums[0] * nums[n-1];
        if(firstTwo < 0) firstTwo *= -1;
        if(lastTwo < 0) lastTwo *= -1;
        if(middle < 0) middle *= -1;
        long long product = max(firstTwo, max(lastTwo, middle));
        product = 1e5 * product;
        return product;
    }
};