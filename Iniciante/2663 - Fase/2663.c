#include <stdio.h>

int main(){
    int n, k;
    int notas[1001] = {0}; 
    int classificados = 0; 
    
    scanf("%d", &n);
    scanf("%d", &k);
    
    for(int i = 0; i < n; i++){
        int aux;
        
        scanf("%d", &aux); 
        
        notas[aux]++; 
    }
    
    for(int i = 1000; i >= 0; i--){
        if(notas[i] != 0){
            classificados += notas[i]; 
        }
        
        if(classificados >= k) break; 
    }
    
    printf("%d\n", classificados); 
    
    return 0;
}
