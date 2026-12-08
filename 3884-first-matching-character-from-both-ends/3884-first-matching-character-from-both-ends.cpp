class Solution {
public:
    int firstMatchingIndex(string s) {
        int j=0;
        for (int i=s.length()-1;i>=0;i--){
            if(s[i]!=s[j]){
                j++;
            }
            else{
                return s.length()-i-1;
            }
        }
        return -1;
    }
};