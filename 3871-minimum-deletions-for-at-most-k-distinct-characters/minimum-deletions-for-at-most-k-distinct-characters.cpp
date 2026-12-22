class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map <char , int> mp;
        int least;
        for(int i=0 ; i<s.length() ; i++){
            mp[s[i]]++;
        }
        if(mp.size() <= k){
            return 0;
        }
            vector<int> temp;
            
            for(auto it : mp){
               temp.push_back(it.second);
            }
            sort(temp.begin() , temp.end());
            int total = 0;
            least = mp.size() - k;
            for(int i=0 ; i<least ; i++){
                total += temp[i];
            }
        
        return total;
    }
};