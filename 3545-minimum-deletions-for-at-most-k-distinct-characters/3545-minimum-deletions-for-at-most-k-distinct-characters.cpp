class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> cnt{}; 
        for (char c : s) {
            cnt[c - 'a']++;
        }
        ranges::sort(cnt, greater<>()); 
        return accumulate(cnt.begin() + k, cnt.end(), 0);
    }
};