//Resolução do problema https://codeforces.com/gym/102951/problem/B

#include<bits/stdc++.h>
using namespace std;

int32_t main(){
    int n, x;
    cin >> n >> x;
    vector<int> v(n);
    
    for(int i = 0; i < n; i++){
        cin >> v[i];
        
    }
    sort(v.begin(), v.end());
    int sum = 0, i;
    
    for(i = 0; i < n;i++){
        sum += v[i];
        if(sum > x){
            break;
        }
    }
    cout << i << endl;
    
    return 0;
}