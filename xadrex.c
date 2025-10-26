#include <stdio.h>
//Declarando funcoes no comeco para organizacao
void torre_rainha ();
void bispo ();
//variavel global
int i = 1;

int main(){

    //Torre se move 5 vezes para direita
    printf("Torre\n");
    torre_rainha(5, "Direita");

    //Rainha se move 8 vezes para esquerda
    printf("Rainha\n");
    torre_rainha(8,"Esquerda");

    //Bispo se move 5 vezes para cima, direita
    printf("Bispo\n");
    bispo(5,"Cima","Direita");

    //cavalo
    printf("\n|CAVALO|\n");
    for (int j = 1, a = 20; j <= 1; j++, a--){
        for(int k = 1; k <= 2; k++){
            printf("Cima\n");
            //cavalo
        }
        printf("Direita\n\n");
    }

    //codigo antigo
/*    
    printf("\nTorre\n");
    for (i = 1; i <= 5; i++){
        printf("Direita\n");
    } 
    
    printf("\nBispo\n");
    for (i = 1; i <= 5; i++){
        printf("Cima Direita\n");
    }
    
    printf("\nRainha\n");
    for (i = 1; i <= 8; i++){
        printf("Esquerda\n");
    }
    
    printf("\nCavalo\n");
    for(i = 1; i <= 1; i++){
        int j = 1;
        while(j <= 2){
            printf("Baixo\n");
            j++;
        }
        printf("Esquerda\n");
    }
    
*/
    return 0;
}

//torre e rainha tem movimentos parecidos entao a mesma funcao foi usada para as duas
void torre_rainha(int movimentar, char direcao[30]){
    //int movimentar define quantas vezes a funcao vai rodar(ou quantas vezes vezes a peca ira se mover)
    //char direcao diz em que direcao a peca esta se movendo

    //if para regular quantas vezes a funcao vai rodar
    if(i <= movimentar){
        //emprime para que direcao a peca se move
        printf("%s\n",direcao);

        //i++ para regular quantas vezes a funcao vai rodar
        i++;

        //chamando a funcao com os mesmos parametros
        torre_rainha (movimentar,direcao);
    }else{
        //else para resetar o int i para o estado original e manter o terminal legivel
        i = 1;
        printf("\n");
    }
    
    
}

void bispo(int count, char vertical[15], char horizontal[15]){
    //int count define quantas vezes a funcao vai rodar
    //char vertical e char horizontal definem a direcao
    /*
    for externo e for interno rodam so uma vez para cumprir os requesitos de loops aninhados do desafio 
    o loop em si é a funcao recursiva
    */
    for(int j = 1;j <= 1;j++){

        //emprime a direcao vertical
        printf("%s, ",vertical);

        for(int k = 1;k <= 1;k++){

            //emprimi a direcao horizontal
            printf("%s\n",horizontal);
        }
    }

    //if para regular quantas vezes a funcao vai rodar
    if(i != count){
        
        //i++ para regular quantas vezes a funcao vai rodar
        i++;

        //chamando a funcao com os mesmos parametros
        bispo(count,vertical,horizontal);
    }else{
        
        //else para resetar o int i para o estado original e manter o terminal legivel
        i=1;
        printf("\n");
    }
}