#include <bits/stdc++.h>
#define ll long long
using namespace std;

class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        vector<pair<ll,ll>>v(n);
        for(int i=0;i<n;i++){
            v[i].first=efficiency[i];
            v[i].second=speed[i];
        }
        sort(v.rbegin(),v.rend());
        ll ans=0;
        ll crr=0;
        priority_queue<ll, vector<ll>, greater<ll>>pq;
        for(int i=0;i<n;i++){
            if(pq.size()==k){
                crr-=pq.top();
                pq.pop();
            }
            pq.push(v[i].second);
            crr+=v[i].second;
            ans=max(ans,crr*v[i].first);
        }
        return ans%((ll)1e9+7);
    }
};