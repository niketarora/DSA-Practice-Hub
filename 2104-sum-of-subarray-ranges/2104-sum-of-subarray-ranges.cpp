class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        int m = nums.size();
        long long sum = 0;
        for(int i=0; i<n; i++){
            int minele = INT_MAX;
            int maxele = INT_MIN;
            for(int j=i; j<n; j++){
                minele = min(minele, nums[j]);
                maxele = max(maxele, nums[j]);
                sum += (maxele - minele);
            }
        }
        return sum;
    }
};