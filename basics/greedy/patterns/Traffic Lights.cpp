#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll x, n;
    cin>>x>>n;

    set<int>points = {0,x};
    multiset<int>lengths = {x};

    for(int i=0;i<n;i++){
        int p; cin>>p;
        
        auto it=points.upper_bound(p);
        int r=*it;
        int l=*prev(it);

        lengths.erase(lengths.find(r-l));
        lengths.insert(p-l);
        lengths.insert(r-p);
        points.insert(p);
        cout<<*lengths.rbegin()<<" ";
    }

    return 0;
}