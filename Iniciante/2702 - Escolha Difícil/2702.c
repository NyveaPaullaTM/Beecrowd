#include <stdio.h>

int main(){
    int ca, ba, pa, cr, br, pr, total;
    total = 0; 
    
    scanf("%d %d %d %d %d %d", &ca, &ba, &pa, &cr, &br, &pr);
    
    if(cr > ca) total += (cr - ca); 
    if(br > ba) total += (br - ba);
    if(pr > pa) total += (pr - pa);
    
    printf("%d\n", total);
    
    return 0;
}
