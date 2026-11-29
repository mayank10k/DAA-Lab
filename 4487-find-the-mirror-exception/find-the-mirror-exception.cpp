class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());
        // if(s.size()==1)return -1;

        for(int i:s){
            int num=i;
            int temp=0;
            while(num>0){
                temp=temp*10+num%10;
                num/=10;
            }
            if(!s.count(temp))return i;
        }
        return -1;
    }
};