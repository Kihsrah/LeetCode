class Solution {
public:
    bool detectCapitalUse(string word) {
        int capital_yes = 0;
        int capital_no = 0;
        int first = 0;
        if (word[0] >= 'A' && word[0] <= 'Z') first = 1;
        for (int i = 0; i < word.size(); i++) {
            if (word[i] >= 'A' && word[i] <= 'Z') capital_yes++;
            else capital_no++;
        } 
        if (capital_yes == word.size() || capital_no == word.size() || (capital_yes == 1 && first == 1 && capital_no == word.size() - 1)) return true;
        return false;
    }
};