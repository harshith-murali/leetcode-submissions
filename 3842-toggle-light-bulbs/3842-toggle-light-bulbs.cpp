class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> a(101, false);
        for(int x : bulbs){
            a[x] = !a[x];
        }

        vector<int> res;
        for(int i=1; i<=100; i++){
            if(a[i]){
                res.push_back(i);
            }
        }
        return res;
    }
};