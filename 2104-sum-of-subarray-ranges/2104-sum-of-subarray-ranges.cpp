class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> pse(n, -1), pge(n, -1), nge(n, n), nse(n, n);
        stack<int> st1, st2;
        for (int i = 0; i < n; i++) {
            while (st1.size() && nums[st1.top()] >= nums[i]) {
                st1.pop();
            }
            if (st1.size())
                pse[i] = st1.top();
            while (st2.size() && nums[st2.top()] <= nums[i]) {
                st2.pop();
            }
            if (st2.size())
                pge[i] = st2.top();
            st1.push(i);
            st2.push(i);
        }
        while (st1.size())
            st1.pop();
        while (st2.size())
            st2.pop();
        for (int i = n - 1; i >= 0; i--) {
            while (st1.size() && nums[st1.top()] > nums[i]) {
                st1.pop();
            }
            if (st1.size())
                nse[i] = st1.top();
            while (st2.size() && nums[st2.top()] < nums[i]) {
                st2.pop();
            }
            if (st2.size())
                nge[i] = st2.top();
            st1.push(i);
            st2.push(i);
        }
        long long ans = 0, curr = 0;
        for (int i = 0; i < n; i++) {
            curr = (nge[i] - i) * (i - pge[i]);
            ans = (ans + curr * (nums[i]));
            curr = (nse[i] - i) * (i - pse[i]);
            ans = (ans - curr * (nums[i]));
        }
        return ans;
    }
};