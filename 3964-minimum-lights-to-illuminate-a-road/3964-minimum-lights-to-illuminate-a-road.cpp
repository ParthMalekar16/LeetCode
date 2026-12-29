class Solution {
public:
    int minLights(vector<int>& lights) {
        const int n = static_cast<int>(lights.size());
        const int COVERAGE = 3;  
        vector<int> sweep(n + 1, 0);
        for(int i = 0; i < n; i++){
            const int radius = lights[i];
            if(radius == 0){
                continue; 
            } 
            const int left  = max(0, i - radius);
            const int right = min(n - 1, i + radius);
            sweep[left]++;
            sweep[right + 1]--;
        }
        int activeLights = 0; 
        int addedLights  = 0;  
        for(int i = 0; i < n; i++){
            activeLights += sweep[i];
            if(activeLights == 0){
                addedLights++;
                activeLights++; 
                sweep[min(n, i + COVERAGE)]--;
            }
        }
        return addedLights;
    }
};