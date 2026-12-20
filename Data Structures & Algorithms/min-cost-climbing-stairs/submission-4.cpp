class Solution {
public:
    int minCostToReachPoint(int idx, vector<int>& cost, vector<int>& memo){
        // base case
        if (idx - 1 == 0 || idx == 0) {
            return 0;
        } 
        if (memo[idx] != -1) return memo[idx];
        int cost_at_idx_1 = cost[idx-1] + minCostToReachPoint(idx-1, cost, memo);
        int cost_at_idx_2 = cost[idx-2] + minCostToReachPoint(idx-2, cost, memo);
        if (cost_at_idx_1 > cost_at_idx_2){
            memo[idx] = cost_at_idx_2;
            return cost_at_idx_2;
        }
        memo[idx] = cost_at_idx_1; 
        return cost_at_idx_1;
    }
    int minCostClimbingStairs(vector<int>& cost) {
        // we should calculate the min cost to reach each stage and use recursion 
        vector<int> memo(cost.size() + 1, -1);
        return minCostToReachPoint(cost.size(), cost, memo);
        
    }
};
