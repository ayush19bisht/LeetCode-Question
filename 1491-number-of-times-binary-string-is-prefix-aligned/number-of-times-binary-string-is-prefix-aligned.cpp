class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int n = flips.size();
        vector<int> bits(n+1 , 0);
        int count = 0;
        int left=0;
        for(int i=0 ; i<n ; i++){
            bits[flips[i]-1] = 1;
            while(left<n && bits[left] == 1){
                left++;
            }
            if(left == i+1){
                count++;
            }
        }
        return count;
    }
};