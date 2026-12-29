#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<(n); ++i)

template<class T> void chmin(T& a, T b){
    if(a>b){
        a = b;
    }
}

vector<vector<pair<int, long long>>> Graph;
vector<long long> dist;
priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

void dijks(int s){
    dist[s]=0;
    pq.push({0,s});
    while(!pq.empty()){
        int v=pq.top().second;
        long long d=pq.top().first;
        pq.pop();
        if(d>dist[v])continue;
        for(auto next : Graph[v]){
            if(next.second+dist[v]>=dist[next.first])continue;
            else{
                dist[next.first]=dist[v]+next.second;
                pq.push({dist[next.first],next.first});
            }
        }
    }
}

int main() {
}
