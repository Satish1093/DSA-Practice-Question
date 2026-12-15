class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
     if(x==0) return 0;
           int n=adj.size();
           vector<bool> visited(n,0);
           vector<int> level(n,-1);
           queue<int> q;
           visited[0]=true;
           level[0]=0;
           q.push(0);
           while(!q.empty()){
               int frontNode=q.front();
               q.pop();
               for(auto neigh:adj[frontNode]){
                   if(!visited[neigh]){
                       level[neigh]=level[frontNode]+1;
                       visited[neigh]=true;
                       q.push(neigh);
                   }
               }
           }
           return level[x];
        
    }
};