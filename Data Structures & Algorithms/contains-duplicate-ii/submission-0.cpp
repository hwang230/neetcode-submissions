class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        std::unordered_map<int, int> db;
        
        for (int i = 0; i < nums.size(); i++){
            if (db.count(nums[i]) == 0){
                // not already seen
                db[nums[i]] = i;
            } else{
                if (i - db[nums[i]] <= k){
                    return true;
                } else{
                    db[nums[i]] = i;
                }
            }
        }
        return false;
    }
};