class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<int> a;
        vector<int> b;
        int c=0,ans=INT_MIN;
        for(int i=0;i<intervals.size();i++){
            a.push_back(intervals[i][0]);
            b.push_back(intervals[i][1]);
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int u=0,l=0;
        while(u<a.size()&&l<b.size()){
            if(a[u]<=b[l]){
                c++;
                u++;
            }
            else{
                c--;
                l++;
            }
            ans=max(ans,c);
        }
        
        return ans;
    }
};