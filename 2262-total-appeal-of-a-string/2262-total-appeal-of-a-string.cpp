class Solution {
public:
    long long appealSum(string s) {
        int ending[26] = {};
        long long current = 0;
        long long answer = 0;
        for(int i = 0; i < s.size(); i++){
            int c = s[i] - 'a';
            current += i + 1 - ending[c];
            answer += current;
            ending[c] = i + 1;
        }
        return answer;
    }
};