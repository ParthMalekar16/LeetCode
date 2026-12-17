class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), m = n + 1;
        vector<double> d(m, NAN);  
        for(int j = 1; j < n; j++){
            d[j] = nums[j] - nums[j - 1];
        }
        vector<int> L(m, 1), R(m, 1); 
        for(int j = 1; j < m; j++){
            if(d[j] == d[j - 1]){
                L[j] = L[j - 1] + 1;
            }
        }
        for(int j = m - 2; j >= 0; j--){
            if(d[j] == d[j + 1]){
                R[j] = R[j + 1] + 1;
            }
        }
        int ans = ranges::max(L) + 1; 
        for(int j = 1; j < m - 2; j++){
            double s = d[j] + d[j + 1]; 
            int l = 2 * d[j - 1] == s ? L[j - 1] : 0;
            int r = 2 * d[j + 2] == s ? R[j + 2] : 0;
            ans = max(ans, l + 2 + r);
        }
        return min(ans, n - 1) + 1;
    }
};