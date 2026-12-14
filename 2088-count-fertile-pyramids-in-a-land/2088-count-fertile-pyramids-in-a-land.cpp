class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid[0].size();
        auto solve = [&](auto&& rows){
            vector<int> dp(n + 2), ndp(n + 2);
            int ans = 0;
            for(const auto& row : rows){
                for(int c = 0; c < n; c++){
                    int up = min(dp[c], min(dp[c + 1], dp[c + 2]));
                    ndp[c + 1] = row[c] * (up + 1);
                    ans += row[c] * up;
                }
                swap(dp, ndp);
            }
            return ans;
        };
        return solve(grid) + solve(grid | views::reverse);
    }
};