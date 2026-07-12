//Resolução do problema https://vjudge.net/problem/Gym-630629B

#include<stdio.h>

int main(){
	long long int m, n, total, resto; 

	scanf("%lld %lld", &m, &n);
	total = m*n;
	if(total%2 == 0){
		printf("%lld\n", total/2);
	}else{
		printf("%lld\n", (total/2) + 1);
	}
	return 0;
}
