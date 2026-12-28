class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (nums[i] >= n + 1 || nums[i] <= 0) {
                nums[i] = 0;
            }
        }

        for (int i = 0; i < n; i++) {
            int x = nums[i] & ~(1 << 30);

            if (x <= n && x > 0) {
                nums[x - 1] |= (1 << 30);
            }
        }

        int ans = n + 1;

        for (int i = 0; i < n; i++) {
            if ((nums[i] & (1 << 30)) == 0) {
                ans = i + 1;
                break;
            }
        }

        return ans;
    }
};