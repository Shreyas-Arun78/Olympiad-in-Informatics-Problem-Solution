// problem link  - https://www.geeksforgeeks.org/problems/strongly-connected-component-tarjanss-algo-1587115621/1

class Solution
{
public:
    void topological(int node, vector<vector<int>> &v, stack<int> &s, vector<bool> &visited)
    {
        visited[node] = true;

        for (auto &i : v[node])
        {
            if (!visited[i])
            {
                topological(i, v, s, visited);
            }
        }
        s.push(node);
    }

    void dfs(int node, vector<bool> &visited, vector<vector<int>> &v, vector<int> &hell)
    {
        visited[node] = true;
        hell.push_back(node);

        for (auto &i : v[node])
        {
            if (!visited[i])
            {
                dfs(i, visited, v, hell);
            }
        }
    }

    vector<vector<int>> findSCC(vector<vector<int>> &adj)
    {
        // code here

        int n = adj.size();

        stack<int> s;
        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++)
        {
            if (!visited[i])
            {
                topological(i, adj, s, visited);
            }
        }

        vector<vector<int>> rev_graph(n);

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < adj[i].size(); j++)
            {
                int u = i;
                int v = adj[i][j];
                rev_graph[v].push_back(u);
            }
        }

        visited.assign(n, false);

        vector<vector<int>> scc;

        
        while (!s.empty())
        {
            int i = s.top();
            s.pop();
            vector<int> hell;
            if (!visited[i])
            {
                dfs(i, visited, rev_graph, hell);
                sort(hell.begin(),hell.end());
                scc.push_back(hell);
            }
        }
        sort(scc.begin(), scc.end());
        return scc;
    }
};