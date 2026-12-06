class Solution {
public:
    string resultingString(string s) {
        string result;
        for(char ch : s){
            if(!result.empty()){
                char topChar = result.back();
                int diff = abs(topChar - ch);
                if(diff == 1 || diff == 25){
                    result.pop_back();
                    continue;
                }
            }
            result.push_back(ch);
        }
        return result;
    }
};
