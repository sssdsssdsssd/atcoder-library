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
void dfs(int s){
    if(dist[s]==1e18)return;
    for(auto next : Graph[s]){
        dist[next.first]=min(dist[next.first],dist[s]+next.second);       
    }
}
bool judge;
void dfs1(int s){
    if(dist[s]==1e18)return;
    for(auto next : Graph[s]){
        if(dist[next.first]>dist[s]+next.second)judge = false;       
    }
}

int main() {
    int N, M,a,b;
    long long c;
    cin >> N >> M;
    Graph.resize(N+1);
    dist.assign(N+1,1e18);
    rep(i,M){
        cin >> a >> b >> c;
        Graph[a].push_back({b,c});
    }
    dist[1]=0;
    rep(i,N-1){
        rep(j,N){
            dfs(j+1);
        }
    }
    judge = true;
    rep(j,N){
        dfs1(j+1);
    }
    if(!judge){
        cout << "NEGATIVE CYCLE" << '\n';
        return 0;
    }
    rep(i,N){
        if(dist[i+1] == 1e18)cout << "INF" << '\n';
        else cout << dist[i+1] << '\n';
    }
}
