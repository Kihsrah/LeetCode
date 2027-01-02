class Solution {
public:
    int secondHighest(string s) {
        int first = INT_MIN;
        int second = INT_MIN;
        for (int i = 0; i < s.size(); i++) {
            while (i < s.size() && !(isdigit(s[i]))) {
                i++;
            }
            int temp = s[i] - '0';
            if (temp > first) {
                second = first;
                first = temp;
            } else if (temp > second && temp < first) {
                second = temp;
            }
        }
        return second == INT_MIN ? -1 : second;
    }
};