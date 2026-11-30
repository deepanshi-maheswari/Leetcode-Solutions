class Solution {
public:
    long long maxSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        vector<long long> minPrefix(k, LLONG_MAX);

        minPrefix[0] = 0;

        long long prefixSum = 0;
        long long ans = LLONG_MIN;

        for(int i = 0; i < n; i++){
            prefixSum += nums[i];

            int rem = (i + 1) % k;

            if(minPrefix[rem] != LLONG_MAX){
                ans = max(ans, prefixSum - minPrefix[rem]);
            }

            minPrefix[rem] = min(minPrefix[rem], prefixSum);
        }

        return ans;
    }
};