class Solution {
public:
    int longestContinuousSubstring(string s) {
        int n=s.size();
        int ans=1,count=1;
        for(int i=0;i<n;i++){
            if(s[i]+1==s[i+1]){
                count++;
            }
            else{
                count=1;
            }
            ans=max(count,ans);
        }
        return ans;
    }
};