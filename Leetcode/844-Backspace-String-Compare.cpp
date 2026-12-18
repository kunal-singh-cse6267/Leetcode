class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string s2 = "", t2= "";
        for(int i = 0;i<s.length();i++){
            if(s[i]!= '#'){
                s2.push_back(s[i]);
            }if(s[i]=='#' && !s2.empty() ){
                s2.pop_back();
            }
        }
        for(int i = 0;i<t.length();i++){
            if(t[i]!= '#'){
                t2.push_back(t[i]);
            }if(t[i]=='#' && !t2.empty() ){
                t2.pop_back();
            }
        }

        if(s2 == t2) return true;
        else return false;
    }
};