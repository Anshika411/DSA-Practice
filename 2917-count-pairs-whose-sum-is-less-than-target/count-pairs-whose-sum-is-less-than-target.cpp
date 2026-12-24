class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        int n = nums.size();
        int cnt = 0;
        int i = 0;
        while (i <= n) {

            for (int j = i + 1; j < n; j++) {
                if (nums[j] < target - nums[i]) {
                    cnt++;
                }
            }
            i++;
        }

        return cnt;
    }
};