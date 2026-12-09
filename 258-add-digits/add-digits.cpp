class Solution {
public:
    int addDigits(int num) {
        int n=num,sum=0;
        while(to_string(n).size()>1){
            while(n>0){
                int rem=n%10;
                sum=sum+rem;
                n=n/10;
            }
            n=sum;
            sum=0;
        }
        return n;
    }
};