
class DSU{
private:
    vector<int> size, parent;
public:
    DSU(int n){
        size.resize(n+1,1);
        parent.resize(n+1);
        for(int i = 0; i < n+1; i++){
            parent[i] = i;
        }  
    }
    int getParent(int u){
        if(parent[u] == u)return u;
        else{
            return parent[u] = getParent(parent[u]);
        }
    }
    void Union(int u, int v){
        int pu = getParent(u);
        int pv = getParent(v);
        int su = size[pu];
        int sv = size[pv];

        if(pu == pv)return;
        else if(su > sv){
            parent[pv] = pu;
            size[pu]+= size[pv];
        }
        else{
            parent[pu] = pv;
            size[pv]+= size[pu];
        }
    }
    vector<int> groups(){
        return size;
    }
};
class Solution {
private:
    int dfs(vector<vector<int>>& grid, int i, int j){
        int n = grid.size();
        int m = grid[0].size();

        grid[i][j] = 0;

        vector<int> row = {-1,0,1,0};
        vector<int> col = {0,1,0,-1};

        int area = 1;
        for(int k = 0; k < 4; k++){
            int ni = i+row[k];
            int nj = j+col[k];

            if(ni >= 0 && ni < n && nj >= 0 && nj < m && grid[ni][nj] == 1){
                area += dfs(grid, ni, nj);
            }
        }
        return area;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int mx = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] == 1){
                    mx = max(mx, dfs(grid,i,j));
                }
            }
        }
        return mx;

    }
};
