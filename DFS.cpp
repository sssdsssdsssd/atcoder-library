#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<(n); ++i)

template<class T> void chmin(T& a, T b){
    if(a>b){
        a = b;
    }
}

vector<vector<long long>> Graph;
vector<bool> seen;
int m=0;

void dfs(int s){
    seen[s]=true;
    m++;
    //行きがけ
    for(auto next : Graph[s]){
        if(seen[next]==false){
            dfs(next);
        }
    }
    //帰りがけ
}

int main() {
}
