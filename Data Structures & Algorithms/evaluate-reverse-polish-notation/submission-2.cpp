class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack <int> st;
        int a,b,c,d;
        for(int i=0;i<tokens.size();i++){
            if(tokens[i]=="+"){
                a=st.top();
                st.pop();
                b=st.top();
                st.pop();
                c=a+b;
                st.push(c);
                
            }
             else if(tokens[i]=="-"){
                a=st.top();
                st.pop();
                b=st.top();
                st.pop();
                c=b-a;
                st.push(c);
                
            }
             else if(tokens[i]=="*"){
                a=st.top();
                st.pop();
                b=st.top();
                st.pop();
                c=a*b;
                st.push(c);
                
            }
             else if(tokens[i]=="/"){
                a=st.top();
                st.pop();
                b=st.top();
                st.pop();
                c=b/a;
                st.push(c);
                
            }
            else{
                d=stoi(tokens[i]);
                st.push(d);

            }
            
        }
        return st.top();
        
    }
};
