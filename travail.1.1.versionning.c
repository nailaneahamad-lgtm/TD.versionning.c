#include <stdio.h>
main(){
    int x,i,y,compt_impair;
    do{
        printf("Veuillez declarer le nombre d'entier a saisir: ");
        scanf("%d",&x);
        if(x<=0){
            puts("Erreur: La valeur saisi n'est pas positif.");
        }
    }while(x<=0);
    compt_impair=0;
    for(i=1;i<=x;i++){
        printf("Veuille saisir l'entier numero %d entier: \n",i);
        scanf("%d",&y);
        if(y%2!=0){
            compt_impair++;
        }
    }
    printf("Le nombre des entiers impaires sont: %d",compt_impair);
    return 0;
}
