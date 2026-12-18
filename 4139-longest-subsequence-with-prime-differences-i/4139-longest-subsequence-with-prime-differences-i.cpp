class Solution {
public:
    bool isPri(int n){
        if(n==1)return 0;
        for(int i=2;i*i<=n;i++){
            if(n%i==0)return 0;
        }
        return 1;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int cnt=1;
        for(int j=1;j<n;j++){
            if(isPri(j-i)){
                cnt++;
                i=j;
            }
        }
        return cnt;

    }
};