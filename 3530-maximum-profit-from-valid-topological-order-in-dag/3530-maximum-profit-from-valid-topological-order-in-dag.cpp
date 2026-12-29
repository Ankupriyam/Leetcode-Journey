class Solution {
public:
    vector<int> memo;
    int n;

    int f(int cnt, int dp, vector<int> adj[],
          vector<int>& indegree, vector<int>& score) {

        if (cnt == n + 1)
            return 0;

        if (memo[dp] != INT_MIN)
            return memo[dp];

        int ans = INT_MIN;

        for (int u = 0; u < n; u++) {

            if (indegree[u] || (dp & (1 << u)))
                continue;

            for (auto v : adj[u])
                indegree[v]--;

            ans = max(ans, cnt * score[u] +
                       f(cnt + 1, dp | (1 << u),
                         adj, indegree, score));

            for (auto v : adj[u])
                indegree[v]++;
        }

        return memo[dp] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        this->n = n;
        vector<int> adj[n];
        vector<int> indegree(n, 0);
        for (auto &it : edges) {
            adj[it[0]].push_back(it[1]);
            indegree[it[1]]++;
        }
        memo.assign(1 << n, INT_MIN);
        return f(1, 0, adj, indegree, score);
    }
};