class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string sn="";
        int n=s.size();
        int i=0;
        while(sn.size()<n && i<words.size()){
            sn=sn+words[i];
            i++;
        }
        if(sn==s) return true;
        return false;
    }
};