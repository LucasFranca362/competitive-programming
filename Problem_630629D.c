//Resolução do problema https://vjudge.net/problem/Gym-630629D

#include<stdio.h>

int main(){
	int n, c, p, total;
	scanf("%d %d", &n, &c);
	total = 0;
	for(int i = 0; i < n; i++){
		scanf("%d", &p);
		total += p;
	}
	
	if(total > c){
		printf("%d\n", c/3);
	}else{
		printf("%d\n", total/3);
	}
		
	return 0;
}
