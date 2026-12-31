class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1, maxi = 0;
        vector<int> cnt(n + 1, 0);
        for (auto it : edges) {
            cnt[it[0]]++;
            cnt[it[1]]++;
            maxi = max(maxi, cnt[it[0]]);
            maxi = max(maxi, cnt[it[1]]);
        }
        for (int i = 1; i <= n; i++) {
            if (cnt[i] == maxi)
                return i;
        }
        return 1;
    }
};