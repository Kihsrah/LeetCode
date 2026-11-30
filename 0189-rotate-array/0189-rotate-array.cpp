class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k % (nums.size());
        int j = nums.size() - 1;
        for (int i = 0; i < j; i++) {
            swap(nums[i], nums[j]);
            j--;
        }
        j = nums.size() - 1;
        for (int i = k; i < j; i++) {
            swap(nums[i], nums[j]);
            j--;
        }
        j = k - 1;
        for (int i = 0; i < j; i++) {
            swap(nums[i], nums[j]);
            j--;
        }
    }
};