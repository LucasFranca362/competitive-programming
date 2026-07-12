//Resolução do problema https://vjudge.net/problem/CSES-1660

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
	ll n, x;
	
	cin >> n >> x;
	vector<ll> in(n+1), psum(n);
	
	for(ll i = 0; i < n; i++){
		cin >> in[i];
	}
	psum[0] = in[0];
	ll ans = 0;
	ll idx = 0;
	
	/*for(ll i = 1; i < n; i++){
		psum[i] = psum[i-1] + in[i];
		if(psum[i] == x){
			ans++;
		}
	}*/
	ll l = 0; 
	ll aux = in[l];
	while((l < n) and (idx < n)){
		//cout << "idx :" << idx << " l:"<< l << " aux:" << aux << endl;
		if(aux <= x){
			if(aux == x){
				ans++;
			}
			l++;
			aux = aux + in[l];
		}else if(aux > x){
			
			aux = aux - in[idx];
			idx++;
		}/*}else{
			ans++;
			l++;
			aux = aux + in[l];
		}*/
	}
	cout << ans << endl;
	
	
	return 0;
}