class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<pair<int,int>>arr;
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int a=max(0,i-v);
                int b=min(n-1,i+v);
                arr.push_back({a,b});
            }
        }

        sort(arr.begin(),arr.end());

        int count=0;
        int idx=0,target=0;

        while(target<n){
            int maxEnd=-1;

            while(idx<arr.size() && arr[idx].first<=target){
                maxEnd=max(maxEnd,arr[idx].second);
                idx++;
            }

            if(maxEnd>=target){
                target=maxEnd+1;
                
            }else{
                count++;
                target+=3;
            }
        }
        return count;
    }
};