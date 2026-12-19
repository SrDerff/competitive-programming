#include <bits/stdc++.h>
#define ll long long
using namespace std;

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n=profits.size();
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++){
            v[i].first=capital[i];
            v[i].second=profits[i];
        }
        sort(v.begin(),v.end());

        int cnt=0;
        int p=0;
        ll ans=w;
        priority_queue<int>pq;
        while(cnt<k){
            while(p<n){
                if(v[p].first>ans){
                    break;
                }
                pq.push(v[p].second);
                p++;
            }
            if(pq.size()==0){
                break;
            }
            ans+=pq.top();
            pq.pop();
            cnt++;
        }
        return ans;
    }
};