class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans=0;
        while(t){
            if(x<70){
                if(t-fastRate>=0){
                    x++;
                    t-=fastRate;
                }else break;
            }else{
                x+=(t/slowRate);
                t=0;
                if(x>100)x=100;

            }
        }
        return x;
    }
};