//Resolução do problema https://vjudge.net/problem/CSES-3220

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
	ll n, k; 
	ll x, a, b, c;
	

	cin >> n >> k;
	cin >> x >> a >> b >> c;
	
	vector<ll> v(n), psum(n), res(n);
	
	v[0] = x;
	for(ll i = 1; i < n; i++){
		v[i] = ((v[i-1] * a) + b) %c;
	}
	psum[0] = x;
	for(ll i = 1; i < n; i++){
		psum[i] = psum[i-1] + v[i];
	}
	// res[0] = psum[k-1];
	ll soma = psum[k-1];
	
	for(ll i = 0; i < n-k; i++){
		//res[i+1] = psum[k+i] - psum[i];
		//soma = soma ^ res[i];
		// cout << "soma janela i = " << i << " eh " << (psum[k+i] - psum[i]) << endl; 
		soma = soma^(psum[k+i] - psum[i]);
	}
	
	cout << soma << endl;


	return 0;
}