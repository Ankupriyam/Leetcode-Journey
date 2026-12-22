class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int>mp;
        for(char c:s){
            mp[c]++;
        }
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto it:mp){
            pq.push(it.second);
        }
        int ans=0;
        while(pq.size()>k){
            ans+=pq.top();
            pq.pop();
        }
        return ans;
    }
};