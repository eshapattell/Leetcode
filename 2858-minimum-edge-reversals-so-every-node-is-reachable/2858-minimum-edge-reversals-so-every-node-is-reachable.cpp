class Solution {
public:
    vector<int> dp;
    void dfs(int node, vector<int>&vis, vector<vector<pair<int,int>>> &g){
        vis[node]=1;

        for(auto c: g[node]){
           if(vis[c.first]) continue;
            dp[0]+= c.second;
            //cout<<node<<"->"<<c.first<<" "<<dp[0]<<endl;
            dfs(c.first,vis,g);
        }

    }

    void reRoot(int node, int par, vector<vector<pair<int,int>>> &g){

        for(auto c: g[node]){
            if(c.first==par) continue;
            //cout<<node<<"->"<<c.first<<" "<<c.second<<endl;
            dp[c.first] = dp[node] + (c.second == 0? 1:-1);
            //cout<< dp[c.first];
            reRoot(c.first,node,g);
        }

    }

    vector<int> minEdgeReversals(int n, vector<vector<int>>& edges) {
        // let's calculate the cost for root 0
        // post that we will try to re-root all nodes and find cost for them.
        // one obs if par->child edge is present then cost[child]=cost[par]-1 
        // we will also store reverse edges in adjacency list with cost 1, and og edge cost as 0

        vector<vector<pair<int,int>>> g(n);

        for(int i=0;i<edges.size();i++){
            g[edges[i][0]].push_back({edges[i][1],0});
            g[edges[i][1]].push_back({edges[i][0],1});
        }

        vector<int> vis(n+1,0);
        dp.resize(n,0);
        dfs(0,vis,g);

        
        reRoot(0,-1,g);

        return dp;
    }
};