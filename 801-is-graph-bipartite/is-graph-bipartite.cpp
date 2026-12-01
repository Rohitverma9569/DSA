class Solution {
public:
bool checkColor(vector<vector<int>>& graph, vector<int>& visited, int start){
    int n=graph.size();
        queue<int>q;
        q.push(start);
        visited[start]=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto it:graph[node]){
                if(visited[it]==-1){
                    q.push(it);
                    visited[it]=!visited[node];
                }else{
                    if(visited[it]==visited[node]){
                        return false;
                    }
                }

                

            }

        }
        return true;
}
    bool isBipartite(vector<vector<int>>& graph) {

        int n=graph.size();
        vector<int>visited(n,-1);
        for(int i=0;i<n;i++){
            if(visited[i]==-1){
                if(checkColor(graph,visited,i)==false){
                    return false;
                }
            }
        }
        return true;

        
    }
};