class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> loc;                     
        for(int i = 0; i < nums.size(); i++){
            loc[nums[i]] = i;
        }
        for(auto& o : operations){                
            int p = loc[o[0]];                     
            nums[p] = o[1];
            loc[o[1]] = p;
        }
        return nums;
    }
};