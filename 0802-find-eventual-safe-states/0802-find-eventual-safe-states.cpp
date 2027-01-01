class Solution {
public:
    bool dfs(int node, vector<vector<int>> &graph, vector<int> &vis, vector<int> &pathvis, vector<int>& check){
        vis[node] = 1;
        pathvis[node] = 1;
        check[node] = 0; //when ever touch a new node
        for(auto it: graph[node]){
            //when the nd is not visited
            if(!vis[it]){
               if( dfs(it, graph, vis, pathvis, check)){
                check[node] = 0;
                return true;
               }
            }
            //when the node is previously visited and on the same path
             else if(pathvis[it]){
                 check[node] = 0;
                return true;
        }

    }
    check[node]=1; // means there is no cycle detected for this node 
    pathvis[node]=0;
    return false;
}
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n, 0);
        vector<int> pathvis(n, 0);
        vector<int> check(n, 0);
        vector<int> safe_nodes;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                dfs(i, graph, vis, pathvis,check);

            }
        }
        for(int i=0; i<n; i++){
            if(check[i]==1) safe_nodes.push_back(i);
        }
        return safe_nodes;
    }
};