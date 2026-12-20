class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int r = nums.size() - 1;
        int l = 0;
        int target = nums.size() - k;
        // update ptrs depending on case
        while (l <= r){
            int p = l;
            for (int i = l; i < r; ++i){
                if (nums[i] < nums[r]){
                    // swap with ptr
                    int temp = nums[i];
                    nums[i] = nums[p];
                    nums[p] = temp;
                    ++p;
                    // ptr will only point to numbers larger then nums[r], because if encounter 
                    // smaller number than nums[r], swap will perform and ptr update to the same 
                    // number again at a new index
                }
            }
            // swap r with ptr 
            int swap = nums[p];
            nums[p] = nums[r];
            nums[r] = swap;

            // now to p's left is all greater while to p's right is all smaller
            if (p > target){
                r = p - 1; // we excluded p so use p-1 instead
            } else if (p < target){
                l = p + 1; // we excluded p so use p + 1 instead
            } else {
                return nums[p];
            }
        }
        return -1;

    }
};
