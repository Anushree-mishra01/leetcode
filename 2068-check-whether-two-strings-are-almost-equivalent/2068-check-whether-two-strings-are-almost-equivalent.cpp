class Solution {
public:
    bool checkAlmostEquivalent(string word1, string word2) {
        int n=word1.size(),m=word2.size();
        unordered_map<char,int>freq,map;
        for(char ch:word1){
            freq[ch]++;
        }
        for(char ch:word2){
            map[ch]++;
        }
        for(char ch='a';ch<='z';ch++){
            if(abs(freq[ch]-map[ch])>3){
                return false;
            }
        }
        return true;
    }
};