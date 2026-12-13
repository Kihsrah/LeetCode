class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.size(); i += 2) {
            char temp1 = s[i] - '0';
            char temp2 = s[i - 1];
            s[i] = temp1 + temp2;
        }
        return s;
    }
};