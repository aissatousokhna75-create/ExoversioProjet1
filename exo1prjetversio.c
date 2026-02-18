#include <stdio.h>
int main(){
    int x,n,somme,cpt,cpn;
    float moyenne;
    do{
        printf("saisir n entiers:");
        scanf("%d", &n);
    }while(n<0);
    for(int i=0;i<n;i++){
        do{
            puts("veuiillez saisir un entier negatif:");
            scanf("%d", &x);
        }while(x>0);
        if(x%2==0){
            somme=somme+x;cpt++;
        }
    }
    moyenne=somme/cpt;
    if(x%2!=0){
        somme=somme+x;cpn++;
         }

        else
            printf("nombre impaire");


    return 0;
}
