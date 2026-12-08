class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();
        long long right_sum = 0;                 
        for(int x : nums){
            right_sum += x;
        } 
        long long left_sum = 0;                
        long long best = LLONG_MAX;         
        int ans = 0;                        
        for(int i = 0; i < n; ++i){
            left_sum += nums[i];
            right_sum -= nums[i];
            long long la = left_sum / (i + 1);                 
            long long ra = (i == n - 1) ? 0 : right_sum / (n - 1 - i); 
            long long d  = abs(la - ra);               
            if(d < best){
                best = d;
                ans  = i;
            }
        }
        return ans;
    }
};