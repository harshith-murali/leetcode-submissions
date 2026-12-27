class Solution {
public:
    string frequencySort(string s) {
        map<char, int> mp;

        for(char &ch : s){
            mp[ch]++;
        }

        vector<pair<int, char>> v;

        for(auto it : mp){
            v.push_back({it.second, it.first});
        }

        sort(begin(v) , end(v) , greater<>());

        string res = "";

        for(auto it : v){
            res += string(it.first, it.second);
        }

        return res;
    }
};