class Solution {
public:
    int minLights(vector<int>& lights) {
        int maxm , minm;
        int n = lights.size();
        vector<int> diff(n+1 , 0);
        for(int i=0 ; i<n ; i++){
            if(lights[i]>0){
                maxm = max(0 , i-lights[i]);
                minm = min(n-1 , i+lights[i]);
            diff[maxm]++;
            diff[minm + 1]--;
            }
        }
        vector<int> lit(n+1 , 0);
        int active =0;
        for(int i=0 ;i <n ; i++){
            active += diff[i];
            lit[i] = active;
        }
        int count=0;
        int i=0;
        while(i<n){
            if(lit[i] >0){
                i++;
            }
            else{
                count++;
                i+=3;
            }
        }
        return count;
    }
};