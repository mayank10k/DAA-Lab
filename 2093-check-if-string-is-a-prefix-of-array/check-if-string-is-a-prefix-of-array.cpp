class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string st:words){
            temp+=st;
            if(temp.length()>s.length())return false;
            if(temp==s)return true;
        }
        return false;
    }
};