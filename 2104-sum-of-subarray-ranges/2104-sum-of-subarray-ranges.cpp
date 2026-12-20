class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long answer = 0;
        long long current = 0;
        vector<pair<long long, int>> high, low;
        for(int x : nums){
            int count = 1;
            while(!high.empty() && high.back().first <= x){
                auto [v, c] = high.back();
                high.pop_back();
                current += (x - v) * c;
                count += c;
            }
            high.emplace_back(x, count);
            count = 1;
            while(!low.empty() && low.back().first >= x){
                auto [v, c] = low.back();
                low.pop_back();
                current += (v - x) * c;
                count += c;
            }
            low.emplace_back(x, count);
            answer += current;
        }
        return answer;
    }
};