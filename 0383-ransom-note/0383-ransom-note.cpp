class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> map1;
        unordered_map<char, int> map2;
        for (int i = 0; i < ransomNote.size(); i++) {
            map1[ransomNote[i]]++;
        }
        for (int i = 0; i < magazine.size(); i++) {
            map2[magazine[i]]++;
        }
        for (const char& c : ransomNote) {
            if (map1[c] > map2[c]) return false;
        }
        return true;
    }
};