class Solution {
public:
    string addBinary(string a, string b) {
        int a_idx = a.length()-1;
        int b_idx = b.length()-1;
        int carry = 0;
        int resultSize = a.length() + b.length();
        string res(resultSize, '0');
        int result_idx = resultSize - 1;
        while (a_idx >= 0 && b_idx >= 0){
            if (a[a_idx] == '1' && b[b_idx] == '1' && carry){
                carry = 1;
                res[result_idx] = '1';
            } else if (a[a_idx] == '1' && b[b_idx] == '1' || b[b_idx] == '1' && carry || a[a_idx] == '1' && carry){
                carry = 1;
                res[result_idx] = '0';
            } else if (a[a_idx] == '1' || b[b_idx] == '1' || carry){
                carry = 0;
                res[result_idx] = '1';
            }
            a_idx -= 1;
            b_idx -= 1;
            result_idx -= 1;
        }
        while (a_idx >= 0){
            if (a[a_idx] == '1' && carry){
                carry = 1;
                res[result_idx] = '0';
            } else if (a[a_idx] == '1' || carry){
                res[result_idx] = '1';
                carry = 0;
            } else{
                carry = 0;
                res[result_idx] = '0';
            }
            a_idx -= 1;
            result_idx -= 1;
        }

        while (b_idx >= 0){
            if (b[b_idx] == '1' && carry){
                carry = 1;
                res[result_idx] = '0';
            } else if (b[b_idx] == '1' || carry){
                carry = 0;
                res[result_idx] = '1';
            } else{
                carry = 0;
                res[result_idx] = '0';
            }
            b_idx -= 1;
            result_idx -= 1;
        }
        if (carry) res[result_idx] = '1';
        int leadingZero = 0;
        while (res[leadingZero] == '0' && res.length() > 1){
            res.erase(0,1);
        }
        
        return res;
    }
};