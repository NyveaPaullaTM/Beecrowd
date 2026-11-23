#include <stdio.h>
#include <string.h>
#include <math.h>

static inline int MAX(int a, int b){
    if(a > b) return a;
    return b;
}

static inline int MIN(int a, int b){
    if(a > b) return b;
    return a;
}

int main(){
    int t, w, h, x0, y0, n, cx, cy;
    char string[10]; 
    
    scanf("%d", &t);
    
    while(t--){
        scanf("%d %d %d %d", &w, &h, &x0, &y0);
        scanf("%s %d %d %d", string, &n, &cx, &cy);
        
        int x1, y1, x_proximo, y_proximo, distancia;
        int flag = 0; 
        
        x1 = x0+w;
        y1 = y0+h;
        
        // descobrir a coordenada (x, y) do retangulo que mais se aproxima do circulo
        x_proximo = MAX(x0, MIN(cx, x1));
        y_proximo = MAX(y0, MIN(cy, y1));
        
        // calcular a distancia da coordenada (x, y) para o centro do circulo (compararemos com o quadrado do raio)
        distancia = pow((x_proximo - cx), 2) + pow((y_proximo - cy), 2); 
        
        // dependendo do raio, descobre se há uma intersecção entre retangulo e circulo
        if(string[0] == 'f'){
            if(n == 1){
                if(distancia <= 20*20) flag = 1; 
            }
            else if(n == 2){
                if(distancia <= 30*30) flag = 1; 
            }
            else if(n == 3){
                if(distancia <= 50*50) flag = 1; 
            }
            
            if(flag) printf("200\n");
        }
        else if(string[0] == 'w'){
            if(n == 1){
                if(distancia <= 10*10) flag = 1; 
            }
            else if(n == 2){
                if(distancia <= 25*25) flag = 1; 
            }
            else if(n == 3){
                if(distancia <= 40*40) flag = 1; 
            }            
            
            if(flag) printf("300\n");
        }
        else if(string[0] == 'e'){
            if(n == 1){
                if(distancia <= 25*25) flag = 1; 
            }
            else if(n == 2){
                if(distancia <= 55*55) flag = 1; 
            }
            else if(n == 3){
                if(distancia <= 70*70) flag = 1; 
            }    
            
            if(flag) printf("400\n");
        }
        else if(string[0] == 'a'){
            if(n == 1){
                if(distancia <= 18*18) flag = 1; 
            }
            else if(n == 2){
                if(distancia <= 38*38) flag = 1; 
            }
            else if(n == 3){
                if(distancia <= 60*60) flag = 1; 
            }   
            
            if(flag) printf("100\n");
        }
        
        if(!flag) printf("0\n"); 
    }
    
    return 0;
}
