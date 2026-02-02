#include <stdio.h>
main(){
    int n,i,m,somme_impair=0;
    do{
        printf("Veuillez declarer le niombre d'entier positif: ");
        scanf("%d",&n);
        if(n<=0){
            puts("Erreur: la valeur saisi n'est positif.");
        }
    }while(n<=0);
    for(i=1;i<=n;i++){
        do{
           printf("Veuilez l'entier positif numero %d: ",i);
           scanf("%d",&m);
           if(m<=0){
            puts("Erreur: la valeur saisi n'est pas positif.");
           }
        }while(m<=0);
        if(m%2!=0){
            somme_impair+=m;
        }
    }
    printf("La somme des nombre impairs egal %d",somme_impair);
    return 0;
}
