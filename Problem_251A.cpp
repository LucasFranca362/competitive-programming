//Resolução do problema https://vjudge.net/problem/CodeForces-251A

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n, d;
    cin >> n >> d;
    vector<long long int> v(n);
    
    for(int i = 0; i<n; i++){
        cin >> v[i];
    }
    long long int ans = 0;
    int j = 0;
    for(int i = 0; i < n; i ++){
        while(j < n and v[j] - v[i] <= d){
            j++;
        }
        long long int m = (j-1)-i;
        if(m >=2){
            ans += (m*(m-1))/2;
        }
        
    }
    
    
    cout << ans << endl;
    
    
    
    return 0;
}