class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int m = INT_MIN;
        for (int i = 0; i < piles.size(); i++) {
            m = max(piles[i], m);
        }
        int left = 1;
        int right = m;
        while (left < right) {
            int mid = (left + right) / 2;
            long long total_hours = 0;
            for (int i = 0; i < piles.size(); i++) {
                total_hours += (piles[i] + mid - 1) / mid;
            }
            if (total_hours > h) {
                left = mid + 1;
            } else if (total_hours <= h) {
                right = mid;
            }
        }
        return left;
    }
};