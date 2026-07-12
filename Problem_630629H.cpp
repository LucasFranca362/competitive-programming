//Resolução do problema https://vjudge.net/problem/Gym-630629H

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n, q;
    cin >> n >> q;

    set<int> s;

    for(int i = 0; i < n; i++){
        int val;
        cin >> val;
        s.insert(val);
    } 

    for(int i = 0; i < q; i++){
        int x;
        cin >> x;

        auto it = s.lower_bound(x);

        if(it == s.end()){
            cout << -1 << endl;
        }else{
            cout << *it << endl;
        }

    }

    return 0;
}