class Solution {
public:
    long long appealSum(string s) {
        // Brute approach
        // int total = 0;
        // for(int i=0 ; i<s.length() ; i++){
        //     int freq[26] = {0};
        //     int distinct= 0;
        //     for(int j=i ; j<s.length() ; j++){
        //         if(freq[s[j] - 'a'] == 0){
        //             distinct++;
        //         }
        //         freq[s[j]-'a']++;
        //         total+=distinct;
        //     }
            
        // }
        // return total;


        //optimized approach
        int last[26];
        for(int i=0 ; i<26 ; i++){
            last[i] = -1;
        }
        long long total = 0;
        for(int i=0 ; i<s.length() ; i++){
            int index = s[i] - 'a';
            int prev = last[index];
            total +=(long long) (i - prev) * (s.length() - i);
            last[index] = i;
        }
        return total;
    }
};