#include <stdio.h>

int main(){
    double m;
    int total, hrs, min, sec; 
    
    while(scanf("%lf", &m) != EOF){
        if((m >= 0)&&(m < 90)) printf("Bom Dia!!\n");
        else if((m >= 90)&&(m < 180)) printf("Boa Tarde!!\n"); 
        else if((m >= 180)&&(m < 270)) printf("Boa Noite!!\n"); 
        else if((m >= 270)&&(m < 360)) printf("De Madrugada!!\n");
        else printf("Bom Dia!!\n"); 
        
        total = m*240;       // 240 = qtd de segundos em um grau 
        
        hrs = (30 + total/(60*60))%24;
        total %= (60*60); 
        
        min = total/60;
        
        sec = total%60; 
        
        printf("%02d:%02d:%02d\n", hrs, min, sec); 
        getchar(); 
    }
    
    return 0;
}
