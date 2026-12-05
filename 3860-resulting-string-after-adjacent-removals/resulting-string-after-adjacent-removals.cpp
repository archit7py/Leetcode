class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string res;
        for(int i = 0; i<s.size(); i++){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                if(abs(s[i] - st.top()) == 1 || abs(s[i] - st.top()) == 25){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }

            }
            
            
            
        }
        while(!st.empty()){
            char c = st.top();
            st.pop();
            res.push_back(c);
        }
        reverse(res.begin(),res.end());
        return res;
        
        
    }
};