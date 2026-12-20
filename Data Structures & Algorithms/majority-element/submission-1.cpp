class Solution {
public:
    int majorityElement(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        else if (nums.size() == 1) return nums[0];
        std::unordered_map<int, int> nums_count;

        int more_than_half = nums.size() / 2 + 1;
        for (int num: nums){
            if (nums_count.find(num) == 0){
                nums_count[num] = 1;
            } else {
                nums_count[num]++;
                if (nums_count[num] == more_than_half) return num;
            }
        }
        return 0;

    }
};