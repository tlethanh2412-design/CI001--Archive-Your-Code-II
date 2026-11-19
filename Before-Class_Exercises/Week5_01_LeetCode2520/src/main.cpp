class Solution {
public:
    int countDigits(int num) {
        int c = 0;
        int f = num;
        while(num>0){
            int dig = num%10;
            if(f%dig==0){
                c++;
            }
            num = num/10;
        }
        return c;
    }
};