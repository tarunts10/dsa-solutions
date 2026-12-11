class Solution {
public:
    int g(int a,int b){
        if(a==0){
            return b;
        }
        return g(b%a,a);
    }

    int findGCD(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        int mini=*min_element(nums.begin(),nums.end());

        return g(maxi,mini);

    }
};