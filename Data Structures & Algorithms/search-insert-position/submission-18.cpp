class Solution {
public:
    int recursiveSearch(vector<int>& nums, int target, int l, int r){
        if (r - l <= 1){
            if (nums[l] == target) return l;
            if (nums[r] == target) return r;
            if (target > nums[r]) return r + 1;
            if (target < nums[l]) return l;
        }
        int middle = l + (r-l) / 2;
        if (nums[middle] < target){
            l = middle + 1;
        } else if (nums[middle] > target){
            r = middle - 1;
        } else {
            return middle;
        }
        return recursiveSearch(nums, target, l, r);
    }
    int searchInsert(vector<int>& nums, int target) {
        return recursiveSearch(nums, target, 0, nums.size()-1);

    };
};