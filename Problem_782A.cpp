//Resolução do problema https://vjudge.net/problem/CodeForces-782A

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n; cin >> n;
    set<int> s;
    int res = 0;

    for(int i = 0; i < (2*n); i++){
        int meia;
        cin >> meia;

        if(s.find(meia) == s.end()){
            s.insert(meia);
        }else{
            s.erase(s.find(meia));
        }
        if (res < s.size()){
            res = s.size();
        }

    }

    cout << res << endl;
    
    return 0;
}