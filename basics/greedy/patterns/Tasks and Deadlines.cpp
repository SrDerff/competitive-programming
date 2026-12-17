#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first;
        cin>>v[i].second;
    }
    sort(v.begin(),v.end(), [](auto a, auto b){
        return a.first<b.first;
    });
    ll crr=0;
    ll reward=0;
    for(int i=0;i<n;i++){
        crr+=v[i].first;
        reward+=v[i].second-crr;
    }
    cout<<reward;
    return 0;
}