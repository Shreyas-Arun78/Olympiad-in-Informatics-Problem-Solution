// problem link - https://www.geeksforgeeks.org/problems/strongly-connected-component-tarjanss-algo-1587115621/1

class Solution
{
    void tarjan(int node , vector<vector<int>>&v, stack<int>&s, vector<bool>&visited, vector<bool>&in_stack, vector<int>&disc, vector<int>&low, int &timer, vector<vector<int>>&ans)
    {
        visited[node] = true;
        in_stack[node] = true;
        disc[node] = low[node] = timer;
        s.push(node);

        for(auto &i:v[node])
        {
            if(!visited[i])
            {
                tarjan(i,v,s,visited,in_stack, disc, low,++timer, ans);
                low[node] =  min(low[node],low[i]);
            }
            else
            {
                if(in_stack[i])
                {
                    low[node] = min(low[node], disc[i]);
                }
            }
        }
       
        if(disc[node]==low[node])
        {
            vector<int>temp;
            while(!s.empty() && s.top()!=node)
            {
                temp.push_back(s.top());
                in_stack[s.top()] = false;
                s.pop();
            }
            temp.push_back(s.top());
            in_stack[s.top()] = false;
            s.pop();

            sort(temp.begin(),temp.end());

            ans.push_back(temp);

        }

    }

public:
    vector<vector<int>> findSCC(vector<vector<int>> &adj)
    {
        // code here

        int n = adj.size();
        vector<vector<int>>ans;
        vector<bool>visited(n,false);
        vector<bool>in_stack(n,false);
        stack<int>s;
        vector<int>disc(n,0);
        vector<int>low(n,0);
        int timer = 0;
        for(int i =0;i<n;i++)
        {
            if(!visited[i])
            {
                tarjan(i,adj,s,visited,in_stack,disc, low, timer,ans);
            }
        }


        sort(ans.begin(),ans.end());

        return ans;

    }
};