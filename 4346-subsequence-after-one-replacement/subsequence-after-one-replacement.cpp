class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length(),m=t.length();
        if(n>m)return false;

        vector<int>pref(m,0),suff(m,0);
        
        int idx=0;
        for(int i=0;i<m;i++){
            if(idx<n && s[idx]==t[i]){
                idx++;
            }
            pref[i]=idx;
        }
        if(pref[m-1]==n)return true;

        idx=n-1;
        for(int i=m-1;i>=0;i--){
            if(idx>=0 && s[idx]==t[i]){
                idx--;
            }
            suff[i]=n-1-idx;
        }

        for(int i=0;i<m;i++){
            int left=(i>0)?pref[i-1]:0;
            int right=(i<m-1)?suff[i+1]:0;

            if(left+right>=n-1){
                return true;
            }
        }
        return false;
        
    }
};