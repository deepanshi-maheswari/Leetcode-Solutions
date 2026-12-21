class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int n = nums.size();
        bool isDecreasing = true;
        bool isIncreasing = true;

        for(int i = 1; i < n; i++){
            if(nums[i] > nums[i - 1]){
                isDecreasing = false;
            }
            if(nums[i] < nums[i - 1]){
                isIncreasing = false;
            }
        }

        if(!isIncreasing && !isDecreasing){
            return false;
        }

        return isIncreasing || isDecreasing;
    }
};