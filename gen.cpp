#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define sz(a) (int)a.size()
#define all(a) a.begin(),a.end()
using namespace std;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
int randInt(int l,int r) {
    return l+rng()%(r-l+1);
}
void gen(ofstream &inp) {
}
string MB="";
signed main() {
    int ntest=1;
    for(int i=1;i<=ntest;++i) {
        ofstream inp((MB+".INP").c_str());
        gen(inp);
        inp.close();
    }
}
