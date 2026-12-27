class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char,vector<int>>mp;
        for(int i=s.size()-1;i>=0;i--){
            mp[s[i]].push_back(i);
        }
        long long ans=0;
        for(int i=0;i<s.size();i++){
            ans+=abs(i-mp[t[i]].back());
            mp[t[i]].pop_back();
        }
        return ans;
    }
};