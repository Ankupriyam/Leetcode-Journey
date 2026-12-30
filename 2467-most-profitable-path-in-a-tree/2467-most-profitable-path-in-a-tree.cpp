class Solution {
public:
    int f(int i, int parent, int bob, vector<int> adj[],vector<int>&x) {
        x[i]=parent;
        if (i == bob) {
            return 1;
        }
        int ans = 0;
        for (auto it : adj[i]) {
            if (it != parent)
                ans = max(ans, f(it, i,bob, adj,x));
        }
        if (ans == 0)
            return 0;
        return ans + 1;
    }
    int f2(int i, int parent, vector<int> adj[], vector<int>& am) {
        int ans = -1e9, cnt = 0;
        for (auto it : adj[i]) {
            if (it != parent) {
                ans = max(ans, f2(it, i,adj, am));
                cnt++;
            }
        }
        if (cnt == 0)
            ans = 0;
        return ans + am[i];
    }
    int mostProfitablePath(vector<vector<int>>& edges, int bob,
                           vector<int>& amount) {
        int n = edges.size() + 1;
        vector<int> adj[n];
        vector<int> parent(n, -1);
        for (auto it : edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int distance = f(0, -1, bob, adj,parent), curr = 0, x = bob;
        while (curr < (distance + 1) / 2) {
            if (curr == distance / 2 && distance % 2 == 1) {
                amount[x] /= 2;
            } else {
                amount[x] = 0;
            }
            curr++;
            x = parent[x];
        }
        return f2(0, -1, adj, amount);
    }
};