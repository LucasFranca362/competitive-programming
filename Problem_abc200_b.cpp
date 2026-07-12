//Resolução do problema https://vjudge.net/problem/AtCoder-abc200_b

#include<bits/stdc++.h>
using namespace std;

int main(){
	long long int n, k;
	string st;
	
	scanf("%lld %lld", &n, &k);
	for(int i =0; i < k; i++){
		if(n%200 == 0){
			n = n/200;
		}else{
			st = to_string(n);
			st += "200";
			n = stoll(st);
			
		}
	}
	printf("%lld\n", n);
	
	return 0;
}