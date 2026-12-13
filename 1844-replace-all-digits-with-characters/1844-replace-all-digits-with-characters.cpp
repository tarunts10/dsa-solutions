class Solution {
public:
    string replaceDigits(string s) {
        
        int n=s.length();

        for(int i=0;i<n;i++){
            if(i%2==1){
                int ch=s[i]-'0';
                s[i]=s[i-1]+ch;
            }
        }
        return s;
    }
};