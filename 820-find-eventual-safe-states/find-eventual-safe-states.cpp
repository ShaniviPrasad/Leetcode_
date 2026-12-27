class Solution {
public:
 bool dfscheck(int node, vector<vector<int>>& graph, vector<int>&vis,vector<int>&previs, vector<int>&check){
         vis[node]=1;
         previs[node]=1;
         for(auto it:graph[node]){
             if(!vis[it]){
                  if(dfscheck(it, graph, vis, previs, check)==true)return true;
             }
         else if(previs[it]) return true;
         }
         previs[node]=0;
         check[node]=1;
         return false;
     }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int V =graph.size();
        vector<int>vis(V, 0);
        vector<int>previs(V, 0);
        vector<int>check(V, 0);
        vector<int>safenode;
        for(int i=0; i<V; i++){
          if(!vis[i])
            dfscheck(i, graph, vis, previs, check);
          }
        for(int i=0; i<V; i++){
          if(check[i]==1) safenode.push_back(i);
        }
        return safenode;
    }
};