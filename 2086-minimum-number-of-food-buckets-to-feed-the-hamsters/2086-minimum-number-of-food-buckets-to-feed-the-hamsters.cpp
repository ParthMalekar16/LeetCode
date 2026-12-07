class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int groups = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] != 'H'){
                continue;
            }
            if(i + 1 < n && hamsters[i + 1] == '.'){
                groups++;
                i += 2;
            }
            else if(i > 0 && hamsters[i - 1] == '.'){
                groups++;
            }
            else{
                return -1;
            }
        }
        return groups;
    }
};