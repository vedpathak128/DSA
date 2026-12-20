class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        int i=0;
        int n=nums.size();
        while(i<n){
            int mini=INT_MAX;
            int maxi=INT_MIN;
            for(int j=i;j<n;j++){
                mini=min(nums[j],mini);
                maxi=max(nums[j],maxi);
                sum=sum+(maxi-mini);
            }
            i++;
        }
        return sum;
    }
};