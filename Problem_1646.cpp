//Resolução do rpoblema https://cses.fi/problemset/task/1646

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int32_t main(){
    ll n, q;
    cin >> n >> q;
    vector<ll> v(n);
    
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    ll a, b;
    vector<long long int> psum(n);
    psum[0] = v[0];
    for(int i = 1; i < n; i++){
        psum[i] = psum[i-1] + v[i];
    }
    ll resp;
    for(int i = 0; i < q; i++){
        cin >> a >> b;
        resp = psum[b-1] - psum[a-1] + v[a-1];
        cout << resp << endl;
    }
    
    return 0;
}