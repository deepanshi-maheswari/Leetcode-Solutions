class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;

        for(int i = 0; i < n; i++){
            int mn = nums[i];
            int mx = nums[i];
            for(int j = i + 1; j < n; j++){
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                total += (mx - mn);
            }
        }

        return total;
    }
};