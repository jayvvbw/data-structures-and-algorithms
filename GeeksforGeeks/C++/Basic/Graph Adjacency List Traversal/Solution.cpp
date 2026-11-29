class Solution {
  public:
    vector<vector<int>> printGraph(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> a(V);
        
        for(int i=0;i<edges.size();i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];
            
            a[u].push_back(v);
            a[v].push_back(u);
        }
        
        return a;
    }
};