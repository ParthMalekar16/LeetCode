class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> frequency;
        for(const string& s : arr){
            frequency[s]++;
        }
        for(const string& s : arr){
            if(frequency[s] == 1){
                k--;
                if(k == 0){
                    return s;
                }
            }
        }
        return "";
    }
};