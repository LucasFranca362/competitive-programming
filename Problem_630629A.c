//Resolução do problema https://vjudge.net/problem/Gym-630629A

#include<stdio.h>
#include<string.h>

int main(){
    int n;
    char str[10001];
    int v[10001] = {0};

    scanf("%s", str);
    n = strlen(str);
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            if(str[j] == str[i]){
                v[j] = 1;
            }
            
        }
        
    }
    /*/for(int i =0; i < n; i++){
        printf("%d ", v[i]);
     /*/   

    int ans = 0;
    for(int i = 0; i < n; i++){
        if(v[i] == 1){
            ans++;
        }
    }
    printf("%d\n", ans);
    
    return 0;
}
