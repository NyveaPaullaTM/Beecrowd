#include <stdio.h>
#include <stdlib.h>
#include <string.h>


// Utilizaremos arvore trie para resolver o problema 

// Cria a struct No, que pode conter dois nos filhos 
typedef struct No{
    struct No *filho[2];   // caminhos: 0 = '(' e 1 = ')'
    int fim;        // se fim = 1 a joia ja existe
} No;

// Funcao para criar um novo no (ponteiro)
No *Novo(){
    No *n = (No*)malloc(sizeof(No));    
    n->filho[0] = n->filho[1] = NULL;   // inicializa os nos filhos como vazios
    n->fim = 0;                         // inicializa o fim como 0
    
    return n; 
} 

int Inserir(No *raiz, char *joia){
    int tam = strlen(joia); 
    No *atual = raiz;           
    
    for(int i = 0; i < tam; i++){
        int c;
        
        // descobrir o "caminho" que a arvore deve tomar 
        if(joia[i] == '(') c = 0;
        else if(joia[i] == ')') c = 1; 
        
        // cria um novo no se o caminho ainda nao existe
        if(atual->filho[c] == NULL){
            atual->filho[c] = Novo(); 
        }
        
        atual = atual->filho[c];    // modifica a "raiz" dentro do for 
    }
    
    if(atual->fim == 1) return 0;   // se a joia ja existe, retorna 0
    
    atual->fim = 1;
    return 1;       
}

int main(){
    int total = 0; 
    char joia[1000001];
    No *raiz = Novo(); 
    
    while(scanf("%s", joia) != EOF){
        total += Inserir(raiz, joia);       // incrementa 1 a cada joia nova
    }
    
    printf("%d\n", total); 
    
    return 0;
}
