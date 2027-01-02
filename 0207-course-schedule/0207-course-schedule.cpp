class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> adj[numCourses];
        //creating the adj list
        for(auto it: prerequisites){
            int u= it[1];
            int v = it[0];
            adj[u].push_back(v);

        }

        //calculate indegree
        vector<int> indegree(numCourses, 0);
        for(int i=0; i<numCourses; i++){
            for(auto it: adj[i]){
                indegree[it]++;
            } 
        }

        //push the ones with a 0 indegree in q
        queue<int> q;
        for(int i=0; i<numCourses; i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }

        int cnt =0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            cnt++;
            for(auto it : adj[node] ){
                indegree[it]--;
                 if(indegree[it]==0){
                q.push(it);
            }
            }
        }
        if(cnt != numCourses){
            return false;
        }
        return true;

    }
};