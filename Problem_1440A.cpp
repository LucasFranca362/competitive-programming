//Resolução do problema https://vjudge.net/problem/CodeForces-1440A

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll min(ll a, ll b){
    if(a <= b){
        return a;
    }else{
        return b;
    }
}

int32_t main(){
   int t;
   cin >> t;
   string s;
   ll ans;
   ll n, c0, c1, h, so, s0, s1, n0, n1; 
   for(int i = 0; i < t; i++){
       n0 = 0;
       n1 = 0;
       cin >> n >> c0 >> c1 >> h;
       cin >> s;
       for(int j = 0; j < size(s); j++){
           if(s[j] == '0'){
               n0++;
           }
           if(s[j] == '1'){
               n1++;
           }
       }
       so = n0*c0 + n1*c1;
       s0 = ((n0+n1) * c0) + n1*h;
       s1 = ((n0 + n1) * c1) + n0*h;
       ans = min(s1, min(so, s0));
       cout << ans << endl;
   }
   
   
    return 0;
}