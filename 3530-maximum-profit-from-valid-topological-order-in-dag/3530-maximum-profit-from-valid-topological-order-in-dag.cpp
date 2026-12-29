class Solution {
public:
// very good question must try

    int solve(int pos, int n, vector<vector<int>>& adj,
              vector<int>& indegree, vector<int>& vist,
              vector<int>& score, vector<int>& dp,
              int state)
    {
        if(pos > n) return 0;

        if(dp[state] != -1) return dp[state];

        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            if(indegree[i] == 0 && vist[i] == 0)
            {
                vist[i] = 1;

                for(auto it : adj[i])
                {
                    indegree[it]--;
                }

                int newstate = state + (1 << i);

                int profit = score[i] * pos +
                    solve(pos+1, n, adj, indegree,
                          vist, score, dp, newstate);

                ans = max(ans, profit);

                // Backtracking
                vist[i] = 0;

                for(auto it : adj[i])
                {
                    indegree[it]++;
                }
            }
        }

        return dp[state] = ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score)
    {
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        vector<int> vist(n,0);
        vector<int> dp(1 << n,-1);

        for(auto &it : edges)
        {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        return solve(1,n,adj,indegree,vist,score,dp,0);
    }
};