class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        if (nums.size() == 1){
            return nums[0] < target;
        }
        int l = 0;
        int r = nums.size()-1;
        int middle;

        while (l <= r){
            middle = (l+r)/2;
            if (nums[middle] > target){
                r = middle-1;
            } else if (nums[middle] < target){
                l = middle+1;
            } else {
                return middle;
            }
        }
        return l;
        //if (nums[r] == target) return r;
        //if (nums[l] == target) return l;
        if (nums[r] == target) return r;
        if (nums[l] == target) return l;
        if (nums[r] < target) return r + 1;
        if (nums[l] > target) {
            if (l == 0) return 0;
            return l;
        }
        return l + 1;
    };
};