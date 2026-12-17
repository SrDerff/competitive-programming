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
        return a.second<b.second;
    });
    int prev=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        if(v[i].first<prev) continue;
        prev=v[i].second;
        cnt++;
    }
    cout<<cnt;
    return 0;
}