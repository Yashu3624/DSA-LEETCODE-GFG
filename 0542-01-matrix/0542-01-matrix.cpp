class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size() ; 
        int m = mat[0].size() ; 
        vector<vector<int>>vis(n,vector<int>(m,0)) ; 
        vector<vector<int>>distance(n,vector<int>(m,0)) ; 
        queue<pair<pair<int,int>,int>>q ; 
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                if(mat[i][j]==0){
                    q.push({{i,j},0}) ; 
                }
            }
        }
        int X[] = {-1,0,1,0} ; 
        int Y[] = {0,1,0,-1} ; 
        while(!q.empty()){
            int r = q.front().first.first ; 
            int c = q.front().first.second ;
            int dist = q.front().second ; 
            q.pop() ; 
            for(int i = 0 ; i < 4 ; i++){
                int row = r+X[i] ; 
                int col = c+Y[i] ; 
                if(row >=0 && row < n && col >=0 && col < m && mat[row][col]==1 && !vis[row][col]){
                    q.push({{row,col},dist+1}) ;
                    vis[row][col] = 1 ; 
                    distance[row][col] = 1 +dist ;  
                }
            }
        }
        return distance ;

    }
};