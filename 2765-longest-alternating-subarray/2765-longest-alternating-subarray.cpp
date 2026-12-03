class Solution {
public:
    int alternatingSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxi = -1;

        for(int i = 0; i < n; i++) {

            for(int j = i + 1; j < n; j++) {

                int diff = nums[j] - nums[j - 1];

                if(j - i == 1) {
                    if(diff != 1)
                        break;
                }
                else {
                    int prev = nums[j - 1] - nums[j - 2];

                    if(diff != -prev)
                        break;
                }

                maxi = max(maxi, j - i + 1);
            }
        }

        return maxi;
    }
};