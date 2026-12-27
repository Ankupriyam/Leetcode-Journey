class Solution {
public:
    using ll=long long;
    struct Node 
    {
        int a,g;
        ll cnt;
    };
    long long countSubarrays(vector<int>& nums) {
        int n=nums.size();
        vector<Node>prev,cur;
        prev.reserve(32);
        cur.reserve(32);

        ll ans=0;
        for(int x:nums) 
        {
            cur.clear();
            cur.push_back({x,x,1});

            for(auto &v:prev) 
            {
                int a=v.a&x;
                int g=gcd(v.g,x);

                if(cur.back().a==a and cur.back().g==g)
                    cur.back().cnt+=v.cnt;
                else
                    cur.push_back({a,g,v.cnt});
            }

            for(auto &v:cur) 
            {
                if(v.a==v.g)
                    ans+=v.cnt;
            }
            swap(prev,cur);
        }
        return ans;
    }
};