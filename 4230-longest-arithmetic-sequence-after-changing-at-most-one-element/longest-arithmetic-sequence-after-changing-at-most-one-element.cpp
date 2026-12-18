class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>pref(n),suff(n);
        pref[0]=0,suff[n-1]=0;
        int prevDiff=0;
        for(int i=1;i<n;i++){
            int diff=nums[i]-nums[i-1];
            if(prevDiff==diff){
                pref[i]=pref[i-1]+1;
            }else{
                pref[i]=1;
            }
            prevDiff=diff;
        }

        int nextDiff=0;
        
        for(int i=n-2;i>=0;i--){
            int diff=nums[i+1]-nums[i];
            if(nextDiff==diff){
                suff[i]=suff[i+1]+1;
            }else{
                suff[i]=1;
            }
            nextDiff=diff;
        }

        int ans=2;
        for(int i=0;i<n;i++){

            if(i>0){
                ans=max(ans,pref[i-1]+2);
            }

            if(i<n-1){
                ans=max(ans,suff[i+1]+2);
            }

            if(i>0 && i<n-1){
                int diff=nums[i+1]-nums[i-1];
                if(diff%2!=0)continue;

                diff/=2;
                int left=1,right=1;

                if(i>=2 && nums[i-1]-nums[i-2]==diff){
                    left=pref[i-1]+1;
                }

                if(i+2<n && nums[i+2]-nums[i+1]==diff){
                    right=suff[i+1]+1;

                }

                ans=max(ans,left+right+1);

            }

        }
        return ans;
    }
};