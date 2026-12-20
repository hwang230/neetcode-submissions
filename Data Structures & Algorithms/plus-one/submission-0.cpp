class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int carry=1;
        int ptr = digits.size()-1;
        int count = 0;
        while (carry & ptr >= 0){
            if (digits[ptr] == 9){
                digits[ptr] = 0;
                carry = 1;
                ptr--;
                count+=1;
            } else {
                digits[ptr] += 1;
                carry = 0;
            }
        }
        if (count == digits.size()){
            vector<int> result(digits.size() + 1);
            result[0] = 1;
            return result;
        } 
        return digits;

    }
};
