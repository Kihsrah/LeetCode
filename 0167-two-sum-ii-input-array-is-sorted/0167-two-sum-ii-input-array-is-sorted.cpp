class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        vector<int> ans;
        for (int i = 0; i < nums.size(); i++) {
            int sum = nums[left] + nums[right];
            if (sum == target) {
                ans.push_back(++left);
                ans.push_back(++right);
                break;
            } else if (sum > target) {
                right--;
            } else {
                left++;
            }
        }
        return ans;
    }
};