class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long temp=0;
        int n=shifts.size();
        for(int i=n-1;i>=0;i--){
            temp+=shifts[i];
            s[i]='a'+(s[i]-'a'+temp)%26;
        }
        return s;
    }
};