//Resolução do problema http://vjudge.net/problem/AtCoder-abc350_b

#include<stdio.h>

int main(){
	int n, q;
	int ans[1001] = {0};
	int in[1001] = {0};
	int resp = 0;
	
	scanf("%d %d", &n, &q);
	for(int i = 0; i < q; i++){
		scanf("%d", &in[i]);
	}
	for(int i = 0; i < q; i++){
		if(ans[in[i]] == 0){
			ans[in[i]] = 1;
		}else{
			ans[in[i]] = 0;
		}
	}
	//for(int i = 1; i <= n; i++){
	//	printf("%d ", ans[i]);
	//}
	//printf("\n");
	for(int i = 1; i <= n; i++){
		if(ans[i] == 0){
			resp++;
		}
	}
	printf("%d\n", resp);
	
	
	return 0;
}