class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        if(n<2){
            return s;
        }
        string st;
        for(char ch:s){
            if(!st.empty()){
                int temp=abs(st.back()-ch);
                if(temp==1||temp==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};