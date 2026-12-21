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

    };
};