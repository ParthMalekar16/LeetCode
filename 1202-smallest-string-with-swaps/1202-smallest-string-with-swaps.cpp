class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> par(n), rk(n, 0);
        iota(par.begin(), par.end(), 0);
        function<int(int)> find = [&](int x){
            if(par[x] != x){
                par[x] = find(par[x]);
            }
            return par[x];
        };
        auto unite = [&](int x, int y){
            int px = find(x), py = find(y);
            if(px == py){
                return;
            }
            if(rk[px] < rk[py]){
                swap(px, py);
            }
            par[py] = px;
            if(rk[px] == rk[py]){
                rk[px]++;
            }
        };
        for(auto& e : pairs){
            unite(e[0], e[1]);
        } 
        unordered_map<int, vector<char>> cc;
        unordered_map<int, vector<int>>  pc;
        for(int i = 0; i < n; i++){
            int rt = find(i);
            cc[rt].push_back(s[i]);
            pc[rt].push_back(i);
        }
        for(auto& [rt, cs] : cc){
            sort(cs.begin(), cs.end());
            auto& ps = pc[rt];
            sort(ps.begin(), ps.end());
            for (int k = 0; k < (int)cs.size(); k++) s[ps[k]] = cs[k];
        }
        return s;
    }
};