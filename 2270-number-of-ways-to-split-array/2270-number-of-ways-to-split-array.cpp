class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long n = nums.size();
        long totalSum = 0;
        long leftSum = 0;
        for (long num : nums) {
            totalSum += num;
        }
        long ans = 0;
        for(int i=0; i<n-1; i++){
            leftSum += nums[i];
            long rightSum = 0;
            rightSum = totalSum - leftSum;
            if(leftSum >= rightSum){
                ans++;
            }
        }
        return ans;
    }
};