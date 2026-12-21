class Solution {
    vector<vector<int>> graph;
    vector<int> vis;

    bool IsDirectedCyclic(int node) {
         
        vis[node] = 1;

        for(auto child: graph[node]) {
            if(!vis[child]) {
                if(IsDirectedCyclic(child)) {
                    return true;
                }
            }
            else if(vis[child] == 1) {
                return true;
            }
        }
        vis[node] = 2;


        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        graph.resize(numCourses + 1);
        vis.resize(numCourses + 1);

        for(auto p :prerequisites) {
            if(p[1] == p[0]) return false;

            graph[p[1]].push_back(p[0]);
           
        }

        for(int i = 1; i <= numCourses;i++) {
            if(!vis[i]) {
                if(IsDirectedCyclic(i)) 
                   return false;
            }
        }

        return true;

         
    }
};