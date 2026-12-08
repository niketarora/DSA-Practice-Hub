class Solution {
public:
    int waysToSplit(vector<int>& nums) {
        int n = nums.size();
        const int MOD = 1e9 + 7;
        vector<long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        long long ans = 0;

        int low = 0;
        int high = 0;
        for(int i=0; i<n-2; i++){
            low = max(low, i+1);
            while(low < n-1 && prefix[low] < 2*prefix[i]){
                low++;
            }
            high = max(high, low);
            while (high < n - 1 &&
                   2 * prefix[high] <= prefix[n - 1] + prefix[i]) {
                high++;            }

            // Count valid splits
            ans = (ans + high - low) % MOD;
        }
        return ans;
    }
};