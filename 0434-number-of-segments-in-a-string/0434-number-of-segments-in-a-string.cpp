class Solution {
public:
    int countSegments(string s) {
        int ans = 0;
        int i = 0;
        while (i < s.size() && s[i] == ' ') {
            i++;
        }
        while (i < s.size()) {
            int yes = 0;
            while (i < s.size() && isalpha(s[i])) {
                i++;
                yes = 1;
            }
            if (yes == 1) ans++;
            i++;
        }
        return ans;
    }
};