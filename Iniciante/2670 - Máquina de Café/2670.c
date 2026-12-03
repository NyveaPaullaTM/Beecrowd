#include <stdio.h>

int main(){
    int a, b, c; 
    int tempo = 0; 
    
    scanf("%d %d %d", &a, &b, &c);
    
    tempo = 2*b + 4*c;
    if(tempo > (2*a + 2*c)) tempo = 2*a + 2*c;
    if(tempo > (2*b + 4*a)) tempo = 2*b + 4*a;

    printf("%d\n", tempo); 
    
    return 0;
}
