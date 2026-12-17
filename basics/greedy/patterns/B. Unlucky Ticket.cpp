#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    string s; cin>>s;
    vector<int>v1(n/2);
    vector<int>v2(n/2);
    for(int i=0;i<n/2;i++){
        v1[i]=s[i];
    }
    for(int i=0;i<n/2;i++){
        v2[i]=s[n/2+i];
    }
    sort(v1.begin(),v1.end());
    sort(v2.begin(),v2.end());

    int t=0;
    for(int i=0;i<n/2;i++){
        if(t==1 && v1[i]>=v2[i]){
            cout<<"NO";
            return 0;
        }
        if(t==2 && v1[i]<=v2[i]){
            cout<<"NO";
            return 0;
        }

        if(t==0){
            if(v1[i]>v2[i]){
                t=2;
            }else if(v1[i]<v2[i]){
                t=1;
            }else{
                cout<<"NO";
                return 0;
            }
        }
    }
    cout<<"YES";
    return 0;
}