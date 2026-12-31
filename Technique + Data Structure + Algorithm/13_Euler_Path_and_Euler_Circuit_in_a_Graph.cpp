// Problem link - https://www.geeksforgeeks.org/problems/euler-circuit-and-path/1?page=3&difficulty%5B%5D=1&category%5B%5D=Graph&sortBy=submissions

class Solution
{
public:
    void dfs(int node, vector<bool> &visited, vector<vector<int>> &adj)
    {
        visited[node] = true;

        for (auto &i : adj[node])
        {
            if (!visited[i])
            {
                dfs(i, visited, adj);
            }
        }
    }

    int isEulerCircuit(vector<vector<int>> &adj)
    {
        // code here
        int n = adj.size();
        vector<int> deg(n, 0);
        int odd = 0;
        for (int i = 0; i < n; i++)
        {
            deg[i] = adj[i].size();
            if (deg[i] & 1)
            {
                odd++;
            }
        }
        if (odd != 2 && odd != 0)
        {
            return 0;
        }

        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++)
        {
            if (deg[i])
            {
                dfs(i, visited, adj);
                break;
            }
        }
        for(int i =0;i<n;i++)
        {
            if(deg[i] && !visited[i])
            {
                return 0;
            }
        }
        if(odd==2)
        {
            return 1;
        }
        return 2;
    }
};