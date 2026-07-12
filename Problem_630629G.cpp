//Resolução so problema https://vjudge.net/problem/Gym-630629G

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n, q;
    cin >> n >> q;

    set<pair<int, int>> s;
    vector<int> v(n);

    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    for(int i = 0; i < n; i++){
        s.insert({v[i], i});
    }

    for(int i = 0; i < q; i++){
        int x;
        cin >> x;
        
        auto it = s.lower_bound({x, -1});

        if(it == s.end()){
            cout << 0 << endl;
        }else{
            cout << n - it->second << endl;
        }
    }

    return 0;
}