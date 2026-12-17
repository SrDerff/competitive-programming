#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    int k;
    cin>>k;
    vector<int>v2(k);
    for(int i=0;i<k;i++) cin>>v2[i];
    sort(v.begin(),v.end());
    sort(v2.begin(),v2.end());
    int p1=0,p2=0;
    int cnt=0;
    while(p1<n && p2<k){
        if(abs(v[p1]-v2[p2])<=1){
            cnt++;
            p1++;
            p2++;
        }
        else if(v[p1]>v2[p2]){
            p2++;
        }else{
            p1++;
        }
    }
    cout<<cnt;
    return 0;
}