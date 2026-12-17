class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unsigned int result = 0;
        int size = nums.size();;
        int r2 = 0;
        for (int i = 0; i < size + 1; i++){
            r2 ^= i;
        }
        for (int num: nums){
            result = (result ^ num);
        }
        return result^r2;
    }
};
