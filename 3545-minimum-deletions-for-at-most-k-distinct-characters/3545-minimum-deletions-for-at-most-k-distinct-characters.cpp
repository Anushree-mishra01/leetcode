class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>freq(26,0);
        for(char ch:s){
            freq[ch-'a']++;
        }
        sort(freq.begin(),freq.end());
        int count=0;
        for(int i=0;i<26-k;i++){
            count+=freq[i];
        }
        return count;
    }
};