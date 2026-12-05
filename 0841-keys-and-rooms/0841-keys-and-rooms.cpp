class Solution {
public:
    void dfs(vector<vector<int>>& rooms, int src, vector<int>& vis) {
        vis[src] = 1;
        for (int ngb : rooms[src]) {
            if (!vis[ngb]) {
                dfs(rooms, ngb, vis);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<int> vis(n, 0);

        dfs(rooms, 0, vis);

        for (int x : vis) {
            if (x == 0) return false;
        }
        return true;
    }
};