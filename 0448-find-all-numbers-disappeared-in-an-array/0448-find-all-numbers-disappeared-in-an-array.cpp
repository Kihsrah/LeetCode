class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> set;
        vector<int> ans;
        int MAX = 0;
        for (int i = 0; i < nums.size(); i++) {
            MAX++;
            set.insert(nums[i]);
        }
        for (int i = 1; i <= MAX; i++) {
            if (set.count(i) == 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};