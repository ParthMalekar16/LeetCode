class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> ans;
        for(int r = 0; r < rows; r++){
            for(int c = 0; c < cols; c++){
                if(land[r][c]){ 
                    int re = r;
                    int ce = c;
                    for(; re < rows && land[re][c]; re++){
                        for(ce = c; ce < cols && land[re][ce]; ce++){
                            land[re][ce] = 0;
                        }
                    }
                    ans.push_back({r, c, re - 1, ce - 1});
                }
            }
        }
        return ans;
    }
};