class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int maxi=-1,mini=-1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int num=s[i]-'0';
                if(num>maxi){
                    mini=maxi;
                    maxi=num;
                }
                else if(num>mini&&num<maxi){
                    mini=num;
                }
            }
        }
        return mini;
    }
};