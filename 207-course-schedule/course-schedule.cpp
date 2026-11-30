class Solution {
public:
bool dfsTraversal(vector<vector<int>>& adj, vector<int>& pathVisited, vector<int> &nodeVisited,int src){
    pathVisited[src]=1;
    nodeVisited[src]=1;
    for(auto it:adj[src]){
        if(!nodeVisited[it]){
            if(dfsTraversal(adj,pathVisited,nodeVisited,it)==true){
                return true;
            };
        }
        else if(pathVisited[it]==1){
            return true;

        }
    }
    pathVisited[src]=0;
    return false;

}
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        vector<vector<int>>adj(n);
        int k=prerequisites.size();
        if(k==1) return true;
        for(int i=0;i<k;i++){
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        vector<int>nodeVisited(n,0);
        vector<int>pathVisited(n,0);
        for(int i=0;i<n;i++){
            if(!nodeVisited[i]){
                if(dfsTraversal(adj,pathVisited,nodeVisited,i)==true){
                    return false;
                }
            }
        }
        return true;

    }
};