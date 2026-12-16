class Solution {
public:
    std::unordered_map<int, int> ways_required;
    int climbStairs(int n) {
        if (n == 1) return 1;
        if (n == 2) return 2;
        if (n == 3) return 3;
        int ways;
        if (ways_required.count(n) == 1){
            ways = ways_required[n];
        } else{
            ways = climbStairs(n-1) + climbStairs(n-2);
            ways_required[n] = ways;
        }
        return ways;

    }
};
