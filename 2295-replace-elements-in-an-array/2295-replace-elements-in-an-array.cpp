class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> map;
        for (int i = 0; i < nums.size(); i++) {
            map.insert({nums[i], i});
        }
        for (int i = 0; i < operations.size(); i++) {
            int old_val = operations[i][0];
            int new_val = operations[i][1];
            int index = map[old_val];
            nums[index] = new_val;
            map[new_val] = index;
            map.erase(old_val);
        }
        return nums;
    }
};