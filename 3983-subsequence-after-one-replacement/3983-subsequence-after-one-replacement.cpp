class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> Left(n + 1, m + 1), Right(n + 1, -1);
        Left[0] = 0;
        for(int i = 0, k = 0; i < m && k < n; i++){
            if(t[i] == s[k]){
                Left[++k] = i + 1;
            }
        }
        Right[n] = m;
        for(int i = m - 1, k = n; i >= 0 && k > 0; i--){
            if(t[i] == s[k - 1]){
                Right[--k] = i;
            } 
        }
        for(int p = 0; p < n; p++){
            if(Left[p] < Right[p + 1]){
                return true;
            }
        }
        return false;
    }
};