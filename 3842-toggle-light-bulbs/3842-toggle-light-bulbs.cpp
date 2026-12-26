class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int>ans;
        sort(bulbs.begin(),bulbs.end());
        int count=1;
        for(int i=0;i<n-1;i++){
            if(bulbs[i+1]==bulbs[i]){
                count++;
            }
            else{
                if(count&1){
                    ans.push_back(bulbs[i]);
                }
                count=1;
            }
        }
        if(count&1){
            ans.push_back(bulbs[n-1]);
        }
        return ans;

    }
};