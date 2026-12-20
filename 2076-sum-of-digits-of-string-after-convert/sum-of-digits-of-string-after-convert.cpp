class Solution {
public:
    int getLucky(string s, int k) {
        string numstr = "";
        for(char c : s){
            int val = c -'a' + 1;
            numstr += to_string(val);
        }

        for(int i=0 ; i<k ;i++){
            int total = 0;
            for(char digit : numstr){
                total += digit - '0' ;
            }
            numstr = to_string(total);
        }
        return stoi(numstr);  
    }
    
};