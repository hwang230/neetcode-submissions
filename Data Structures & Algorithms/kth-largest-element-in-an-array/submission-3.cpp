class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int r = nums.size() - 1;
        int l = 0;
        int target = nums.size() - k;
        while (l <= r){
            int p = l;
            for (int i = l; i < r; ++i){
                if (nums[i] < nums[r]){
                    int temp = nums[i];
                    nums[i] = nums[p];
                    nums[p] = temp;
                    ++p;
                }
            }
            int swap = nums[p];
            nums[p] = nums[r];
            nums[r] = swap;

            if (p > target){
                r = p - 1;
            } else if (p < target){
                l = p + 1;
            } else {
                return nums[p];
            }
        }
        return -1;

    }
};
