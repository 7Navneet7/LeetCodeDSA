class Solution {
    using ll=long long;
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<int>arr;
        for(int i=0;i<n;i++){
            int nu=nums[i];
            int ar=0;
            while(nu>0){
                int di=nu%10;
                ar+=di;
                nu/=10;
            }
            arr.push_back(ar);
        }
        ll ans=0;
        unordered_map<int,ll>mp;
        for(int j=0;j<n;j++){
            if(j-d>=0)mp[arr[j-d]]++;
            ans+=mp[arr[j]];
        }
        return ans;
    }
};