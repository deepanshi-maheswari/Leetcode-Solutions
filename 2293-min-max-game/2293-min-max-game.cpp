class Solution {
public:
    int minMaxGame(vector<int>& nums) {
        while(nums.size() > 1){
            int n = nums.size();
            vector<int> arr(n / 2);

            for(int i = 0; i < n/2; i++){
                if(i % 2 == 0){
                    arr[i] = min(nums[i * 2], nums[i * 2 + 1]);
                }
                else{
                    arr[i] = max(nums[i * 2], nums[i * 2 + 1]);
                }
            }

            nums = arr;
        }

        return nums[0];
    }
};