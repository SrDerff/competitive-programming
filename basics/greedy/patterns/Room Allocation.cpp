#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct cl{
    ll arr;
    ll leav;
    ll idx;
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<cl>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].arr;
        cin>>v[i].leav;
        v[i].idx=i;
    }
    sort(v.begin(),v.end(),[](cl a, cl b){
        return a.arr<b.arr;
    });
    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>>pq;
    stack<ll>av_rooms;
    vector<ll>ans(n);
    ll length_ans=0;
    ll crr_room=0;
    for(int i=0;i<n;i++){
        while(pq.size()!=0 && v[i].arr>pq.top().first){
            int room_id=pq.top().second;
            av_rooms.push(room_id);
            pq.pop();
        }
        int room;
        if(av_rooms.empty()){
            crr_room++;
            room=crr_room;
        }else{
            room=av_rooms.top();
            av_rooms.pop();
        }
        pq.push({v[i].leav, room});
        length_ans=max(length_ans, (long long)pq.size());
        ans[v[i].idx]=room;
    }
    cout<<length_ans<<"\n";
    for(auto x: ans) cout<<x<<" ";
    return 0;
}