class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> start(n, 1), end(n, 1);
        for(int i = 1; i < n; i++){
            if(nums[i - 1] <= nums[i]){
                start[i] = start[i - 1] + 1;
            }
        }
        for(int i = n - 2; i >= 0; i--){
            if(nums[i] <= nums[i + 1]){
                end[i] = end[i + 1] + 1;
            }
        }
        int answer = min(ranges::max(start) + 1, n);
        for(int i  = 1; i < n - 1; i++){
            if(nums[i - 1] <= nums[i + 1]){
                answer = max(answer, start[i - 1] + 1 + end[i + 1]);
            }
        }
        return answer;
    }
};