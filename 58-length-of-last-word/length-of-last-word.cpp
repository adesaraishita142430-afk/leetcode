class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]!=' '){
            c=c+1;
            }
        
        if(c>0){
        if(s[i]==' '){
            break;
        }
        }
    }
    return c;
    }
};