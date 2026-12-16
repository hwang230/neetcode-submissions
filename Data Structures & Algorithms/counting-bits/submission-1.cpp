class Solution {
public:
    vector<int> countBits(int n) {
        // when ever we reach a pwoer of 2 number, we restart from a single 1 
        // pattern is always 1-2-2-3 / 2-3-3-4 / 3-4-4-5
        // we should check index from 4 index ago, however if reached a power of 2, we restart from 1
        vector<int> results;
        results.push_back(0);
        int prev_power_of_two;
        for (int i = 1; i < n+1; i++){
            if ((i & (i-1)) == 0){
                results.push_back(1);
                prev_power_of_two = i;
            } else{
                // for the next 2 ^^ i -> do 
                results.push_back(results[i-prev_power_of_two] + 1);
            }
        }
        return results;
    }
};
