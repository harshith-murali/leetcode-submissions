class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> result;

        vector<int> r = {-1, 0, 1, 0};
        vector<int> c = {0, 1, 0, -1};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {
                    int r1 = i, c1 = j;
                    int r2 = i, c2 = j;

                    queue<pair<int, int>> q;
                    q.push({i, j});
                    land[i][j] = 0;

                    while (!q.empty()) {
                        int row = q.front().first;
                        int col = q.front().second;
                        q.pop();

                        r2 = max(r2, row);
                        c2 = max(c2, col);

                        for (int k = 0; k < 4; k++) {
                            int nr = row + r[k];
                            int nc = col + c[k];

                            if (nr >= 0 && nr < m &&
                                nc >= 0 && nc < n &&
                                land[nr][nc] == 1) {

                                q.push({nr, nc});
                                land[nr][nc] = 0;
                            }
                        }
                    }

                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};