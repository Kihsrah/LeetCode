class Solution {
public:
    string reverseOnlyLetters(string s) {
        int i = 0;
        int j = s.size() - 1;
        while (i < j) {
            while (i < j && !(isalpha(s[j]))) {
                j--;
            }
            while (i < j && !(isalpha(s[i]))) {
                i++;
            }
            swap(s[i], s[j]);
            i++;
            j--;
        }
        return s;
    }
};