class Solution {
public:
    int lengthOfLongestSubstring(const string& s) {
        std::array<int, 256> lastSeen; 
        lastSeen.fill(-1); 
        int maxLen = 0;
        int start  = 0;
        const int n = static_cast<int>(s.size());
        for(int end = 0; end < n; ++end){
            const unsigned char c = static_cast<unsigned char>(s[end]);
            if(lastSeen[c] >= start){
                start = lastSeen[c] + 1;
            }
            lastSeen[c] = end;
            maxLen = std::max(maxLen, end - start + 1);
            if(maxLen == 256){
                break;
            }
        }
        return maxLen;
    }
};