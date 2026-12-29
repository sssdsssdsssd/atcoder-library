#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<(n); ++i)

template<class T> void chmin(T& a, T b){
    if(a>b){
        a = b;
    }
}

vector<vector<long long>> Graph;
vector<long long> dist;

void bfs(int s){
    queue<long long> q;
    dist[s]=0;
    q.push(s);
    while(!q.empty()){
        long long v=q.front();
        q.pop();
        for(auto next : Graph[v]){
            if(dist[next]==-1){
                dist[next]=dist[v]+1;
                q.push(next);
            }
        }
    }
}

int main() {
}
