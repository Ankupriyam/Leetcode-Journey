class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        map<int,int>mp;
        for(int x:nums){
            mp[x]++;
        }
        int ans=0;
        for(auto it:mp){
            if(it.second>=2){
                ans+=it.second-1;
            }
        }
        return ans;
    }
};