class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<int>indegree(n,0);
        queue<int>q;
        
        vector<int>adj[n];
        for(auto it : prerequisites){
            indegree[it[0]]++;
            adj[it[1]].push_back(it[0]);
        }

        for(int i = 0 ; i < n ; i++){
            if(indegree[i] == 0) q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            int node = q.front();
            ans.push_back(node);
            q.pop();

            for(auto it : adj[node]){
                indegree[it]--;
                if(indegree[it] == 0) q.push(it);
            }
        }

        for(auto it : indegree) if(it != 0) return {} ;
        return ans ;
    }
};