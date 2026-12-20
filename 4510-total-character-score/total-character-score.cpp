class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int>m;
        for(char c:word){
            m[c]++;
        }
        int ans=0;
        for(int i=0;i<limits.size();i++){
            ans+=min(limits[i],m[chars[i]]);
        }
        return ans;
    }
};