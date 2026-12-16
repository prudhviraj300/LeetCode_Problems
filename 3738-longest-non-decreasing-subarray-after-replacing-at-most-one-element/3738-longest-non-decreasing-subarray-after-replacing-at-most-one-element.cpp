class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 1, j = 0, prev = 0;
        for (int i = 1; i <= n; i++) {
            if (i == n || nums[i - 1] > nums[i]) {
                int cur = i - j;
                ans = max(ans, cur + 1);
                if (j > 1 && nums[j - 2] <= nums[j])
                    ans = max(ans, cur + prev);
                if (j && j + 1 < i && nums[j - 1] <= nums[j + 1])
                    ans = max(ans, cur + prev);
                j = i;
                prev = cur;
            }
        }

        ans = min(ans, n);
        return ans;
    }
};