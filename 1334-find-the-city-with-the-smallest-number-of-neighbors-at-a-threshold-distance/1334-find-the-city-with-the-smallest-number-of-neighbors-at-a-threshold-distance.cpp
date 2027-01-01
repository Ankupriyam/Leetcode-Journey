class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>> dis(n, vector<int>(n, 1e9));
        for (int i = 0; i < n; i++) {
            dis[i][i] = 0;
        }
        for (auto it : edges) {
            dis[it[0]][it[1]] = it[2];
            dis[it[1]][it[0]] = it[2];
        }
        for (int via = 0; via < n; via++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    dis[i][j] = min(dis[i][j], dis[i][via] + dis[via][j]);
                }
            }
        }
        int mini = n, idx = n - 1;
        for (int i = n - 1; i >= 0; i--) {
            int cnt = -1;
            for (int j = n - 1; j >= 0; j--) {
                if (dis[i][j] <= distanceThreshold) {
                    cnt++;
                }
            }
            if (mini > cnt) {
                mini = cnt;
                idx = i;
            }
        }
        return idx;
    }
};