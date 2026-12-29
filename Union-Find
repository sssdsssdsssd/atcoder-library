//par:各頂点の親頂点の番号を表す。根である場合は-1
//siz:各頂点の属する根付き木の頂点数を表す。



#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0; i<(n); ++i)


template<class T> void chmin(T& a, T b){
    if(a>b){
        a = b;
    }
}


//union-findを構造体として実装する
struct UnionFind{
    vector<int> par, siz;

    //初期化
    UnionFind(int n) : par(n, -1), siz(n, 1) { }

    //根を求める
    int root(int x){
        if(par[x]==-1) return x;//xが根の場合はxを返す
        else return par[x] = root(par[x]);
    }

    //xとyが同じグループに属するかどうか
    bool issame(int x, int y){
        return root(x)==root(y);
    }

    //xを含むグループとyを含むグループとを併合する
    bool unite(int x, int y){
        //xとyをそれぞれ根まで移動する
        x = root(x); y= root(y);

        //既に同じグループなら何もしない
        if(x==y) return false;

        //union by size
        if(siz[x]<siz[y]) swap(x, y);

        //yをxの子とする
        par[y]=x;
        siz[x]+=siz[y];
        return true;
    }

    //xを含むグループのサイズ
    int size(int x){
        return siz[root(x)];
    }
};


int main(){
}
