class Solution {
public:
    vector<int> parent;

    
    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX != rootY)
            parent[rootX] = rootY;
    }
  static  bool compare(vector<int>&a,vector<int>&b){
        return a[2]<b[2];
    }

    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
        parent.resize(n);
        for (int i = 0; i < n; ++i)
            parent[i] = i;

        
        vector<vector<int>> augmentedQueries;
        for (int i = 0; i < queries.size(); ++i) {
            int u = queries[i][0];
            int v = queries[i][1];
            int limit = queries[i][2];
            augmentedQueries.push_back({limit, u, v, i});
        }

        sort(edgeList.begin(), edgeList.end(), compare);

        sort(augmentedQueries.begin(), augmentedQueries.end());

        vector<bool> result(queries.size(), false);
        int edgePtr = 0;

        for (int i = 0; i < augmentedQueries.size(); ++i) {
            int limit = augmentedQueries[i][0];
            int u = augmentedQueries[i][1];
            int v = augmentedQueries[i][2];
            int originalIndex = augmentedQueries[i][3];

            while (edgePtr < edgeList.size() && edgeList[edgePtr][2] < limit) {
                unite(edgeList[edgePtr][0], edgeList[edgePtr][1]);
                ++edgePtr;
            }

            if (find(u) == find(v))
                result[originalIndex] = true;
        }

        return result;
    }
};