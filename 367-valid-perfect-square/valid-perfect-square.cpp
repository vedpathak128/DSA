class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num==1) return true;
        int maxi=num/2;
        int mini=1;
        while(mini<=maxi){
            int mid=(mini+maxi)/2;
            if((1LL * mid * mid == num)) return true;
            else if(1LL*mid*mid<num){
                mini=mid+1;
            }
            else{
                maxi=mid-1;
            }
        }
        return false;
    }
};