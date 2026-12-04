#include <stdio.h>

int main(){
    char str[10];
    int qtds, qtdv, s, v, aux; 
    qtds = qtdv = s = v = 0;
    
    while(1){
        scanf("%s", str); 
        
        if(str[0] == 'A') break;
        
        scanf("%d", &aux); 
        
        if(str[0] == 'S'){
            qtds += aux;
            s++; 
        }
        if(str[0] == 'V'){
            qtdv += aux;
            v++; 
        }
    }
    
    printf("%d\n", qtds-qtdv); 
    printf("%d\n", s-v); 
    
    return 0;
}
