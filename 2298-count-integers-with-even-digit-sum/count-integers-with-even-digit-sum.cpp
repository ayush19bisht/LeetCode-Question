class Solution {
public:
    int countEven(int num) {
        int count=0;
        for(int i=1 ; i<=num ; i++){
            int total=0;
            int temp = i;
            while(temp>0){
                int n = temp%10;
                total +=n;
                temp = temp/10;
            }
            if(total % 2 == 0){
                    count++;
            }
        }
        return count;
    }
};