class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int i=0;
        while(i<flowerbed.size() && n>0){
            if(flowerbed[i]==1){
                i=i+2;
            }
            else if(i>0 && flowerbed[i-1]==1){
                i++;
            }
            else if(i<flowerbed.size()-1 && flowerbed[i+1]==1){
                i=i+2;
            }
            else{
                flowerbed[i]=1;
                n--;
                i=i+2;
            }
        }
        if(n==0) return true;
        return false;
    }
};