#include <stdio.h>
main(){
    int x,i,y,compt_pair;
    float moyenne_pair,pourcentage;
    do{
        printf("Veuillez declarer le nombre d'entier a saisir: ");
        scanf("%d",&x);
        if(x<=0){
            puts("Erreur: La valeur saisi n'est pas positif.");
        }
    }while(x<=0);
    compt_pair=0;
    for(i=1;i<=x;i++){
        printf("Veuille saisir l'entier numero %d entier: \n",i);
        scanf("%d",&y);
        if(y%2==0){
            compt_pair++;
        }
    }
    moyenne_pair=(float)compt_pair/x;
    printf("La moyenne des entiers pairs egal: %.2f\n",moyenne_pair);
    return 0;
}
