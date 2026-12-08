class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 0;

        vector<long long> prefix(n);
        long long sum = nums[0];
        prefix[0] = nums[0];
        for(int i=1;i<n;i++) {
            prefix[i] = nums[i] + prefix[i-1];
            sum += nums[i];
        }

        int diff = INT_MAX;
        int ans = n+1;

        for(int i=0;i<n;i++) {
            int pref = prefix[i]/(i+1);
            int suff;
            if(i == n-1) suff = 0;
            else suff = (sum - prefix[i])/(n-i-1);

            int curr = abs(pref - suff);
            if(curr < diff) {
                diff = curr;
                ans = i;
            }
        }
        return ans;
    }
};