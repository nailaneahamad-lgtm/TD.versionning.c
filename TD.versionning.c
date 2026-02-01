#include <stdio.h>
main(){
    int n,i,m,somme_pair=0,cmpt_pair=0;
    float moyenne_pair=0;
    do{
        printf("Veuillez declarer le nombre n d'entier positif:\n");
        scanf("%d",&n);
        if(n<=0){
            puts("Erreur: La valeur saisi n'est pas positif.");
        }
    }while(n<=0);
    for(i=1;i<=n;i++){
        do{
            printf("Veuillez saisir l'entier positif numero %d: ",i);
            scanf("%d",&m);
            if(m<=0){
                puts("Erreur: valeur saisi n'est pas positif.");
            }
        }while(m<=0);
        if(m%2==0){
        cmpt_pair++;
        somme_pair+=m;
      }
    }
    moyenne_pair=(float)somme_pair/cmpt_pair;
    printf("La moyenne egal %.2f",moyenne_pair);
    return 0;
}
