class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans = "";
        int i = 0, j = 0;
        for (i = 0, j = 0; i < word1.size() && j < word2.size(); i++, j++) {
            ans.push_back(word1[i]);
            ans.push_back(word2[j]);
        }
        if (i != word1.size()) {
            for (int s = i; s < word1.size(); s++) {
                ans.push_back(word1[s]);
            }
        } else if (j != word2.size()) {
            for (int s = j; s < word2.size(); s++) {
                ans.push_back(word2[s]);
            }
        }
        return ans;
    }
};