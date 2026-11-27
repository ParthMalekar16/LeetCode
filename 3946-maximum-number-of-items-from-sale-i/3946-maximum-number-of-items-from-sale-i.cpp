class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int cnt[1501] = {};                             
        for(auto& it : items){
            int f = it[0];
            for(int d = 1; d <= 1500; ++d){
                if (f % d == 0) ++cnt[d];
            }
        }
        vector<int> dp(budget + 1, 0);
        for(auto& it : items){
            int f = it[0], p = it[1];
            vector<int> ndp = dp;
            for(int b = budget; b >= p; --b){          
                ndp[b] = max(ndp[b], dp[b - p] + cnt[f]);
            }
            for(int b = p; b <= budget; ++b){        
                ndp[b] = max(ndp[b], ndp[b - p] + 1);
            }
            dp = move(ndp);
        }
        return *max_element(dp.begin(), dp.end());
    }
};