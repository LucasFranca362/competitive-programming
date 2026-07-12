//Resolução do problema https://vjudge.net/problem/CSES-1083

#include<stdio.h>

int main(){
	int n, in[200000] = {0};
	int ans, idx;
	int somat = 0;

	scanf("%d", &n);
	int soma = 0;
	for(int i = 0; i < n - 1; i++){
		scanf("%d", &in[i]);
		somat += in[i];
		soma += i;
		idx = i + 1;
	}
	//printf("%d %d\n", somat, soma);
	//for(int i = 0; i < n ; i++){
			
	//}
	//printf("%d %d\n", somat, soma);
	ans = (soma + n + idx) - (somat );
	printf("%d\n", ans);
	
	
	return 0;
}
