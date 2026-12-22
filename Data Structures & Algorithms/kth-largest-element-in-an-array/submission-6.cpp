class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int l = 0;
        int r = nums.size() - 1;
        int p = l;
        int target = nums.size() - k;
        while (l <= r){
            p = l;
            for (int i = l; i < r; ++i){
                if (nums[i] < nums[r]){
                    swap(nums[i], nums[p]);
                    ++p;
                }
            }
            swap(nums[p], nums[r]);

            if (p > target){
                r = p - 1;
            } else if (p < target){
                l = p + 1;
            }
            if (p == target){
                return nums[p];
            }
        }
        return nums[p];
    }
};
