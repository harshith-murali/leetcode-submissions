class Solution {
public:
    int m;
    int n;

    vector<int> r = {-1,0,1,0};
    vector<int> c = {0,1,0,-1};

    vector<vector<int>> result;

    void dfs(vector<vector<int>>& land, int i , int j , int& r2 , int& c2){
        land[i][j] = 0;

        r2 = max(r2 , i);
        c2 = max(c2 , j);

        for(int k=0; k<4; k++){
            int nr = i + r[k];
            int nc = j + c[k];

            if(nr >= 0 && nr < m && nc >= 0 && nc < n && land[nr][nc] == 1){
                dfs(land , nr , nc , r2 , c2);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j] == 1){
                    int r1 = i;
                    int c1 = j;
                    int r2 = -1;
                    int c2 = -1;

                    dfs(land , i , j , r2 , c2);
                    result.push_back({r1 , c1, r2 , c2});
                }
            }
        }
        return result;
    }
};