class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int max1 = -1, max2 = -1, max3 = -1;
        int ans1 = 0, ans2 = 0, ans3 = 0;
        for(int i = 0; i < n; i++){
            int mag = std::abs(nums[i]);
            if(mag > max1){
                max3 = max2;
                ans3 = ans2;
                max2 = max1;
                ans2 = ans1;
                max1 = mag;
                ans1 = nums[i];
            } 
            else if(mag > max2){
                max3 = max2;
                ans3 = ans2;
                max2 = mag;
                ans2 = nums[i];
            } 
            else if(mag > max3){
                max3 = mag;
                ans3 = nums[i];
            }
        }
        std::vector<int> topThree;
        if(n >= 1){
            topThree.push_back(ans1);
        }
        if(n >= 2){
            topThree.push_back(ans2);
        }
        if(n >= 3){
            topThree.push_back(ans3);
        }
        int zeroCount = static_cast<int>(std::count(topThree.begin(), topThree.end(), 0));
        if(zeroCount >= 2){
            return 0;
        }
        const long long M = 100000LL; // 10^5
        const long long candidates[2] = {-M, M};
        long long bestProduct = std::numeric_limits<long long>::min();
        std::vector<int> bestThree = topThree;
        for(size_t i = 0; i < topThree.size(); ++i){
            for(long long val : candidates){
                long long prod = 1;
                for(size_t j = 0; j < topThree.size(); ++j){
                    long long factor = (j == i) ? val : static_cast<long long>(topThree[j]);
                    prod *= factor;
                }
                if(prod > bestProduct){
                    bestProduct = prod;
                    bestThree = topThree;
                    bestThree[i] = static_cast<int>(val);
                }
            }
        }
        return bestProduct;
    }
};