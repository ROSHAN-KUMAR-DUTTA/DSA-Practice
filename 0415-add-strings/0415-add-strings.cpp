class Solution {
public:
    string addStrings(string num1, string num2) {
        string ans = "";
        int i = num1.size() - 1;
        int j = num2.size() - 1;
        int carry = 0;
        while (i >= 0 && j >= 0) {
            int temp = (num1[i] - '0') + (num2[j] - '0') + carry;
            if (temp > 9) {
                ans += temp % 10 + '0';
                carry = 1;
            } else {
                ans += temp + '0';
                carry = 0;
            }
            i--;
            j--;
        }
        while (i >= 0) {
            int temp = (num1[i] - '0') + carry;
            if (temp > 9) {
                ans += temp % 10 + '0';
                carry = 1;
            } else {
                ans += temp + '0';
                carry = 0;
            }
            i--;
        }
        while (j >= 0) {
            int temp = (num2[j] - '0') + carry;
            if (temp > 9) {
                ans += temp % 10 + '0';
                carry = 1;
            } else {
                ans += temp + '0';
                carry = 0;
            }
            j--;
        }
        if (carry) {
            ans += carry + '0';
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};