
#include <stdio.h>
#include <stdlib.h>
#include<math.h>
int main()
{



/*int c;//Challenge 2 : Conversion de la température
float k;
printf("veuillez saisir la valeur de temperateur en c:");
scanf ("%d",&c);
k=c+273,15;
printf("la valeur en kelvine est :%.2f",k);
*/

/*float km,y;// Challenge 3 : Conversion de la distance
printf("veuillez saisir la distance en km:");
scanf("%f",&km);
y=km*1093.61;
printf("la distance en yards est:%.2f",y);*/

/*int c;//Challenge 5 : Affichage Température
printf("veuilles entrer la temperateur de l'eau en c :");
scanf("%d",&c);
if(c<0){
printf("l'etat d'eau est solide");
}else if  (c>=100){
printf("l'etat d'eau est gaz");
}else if (c>=0&&c<100){
printf("l'etat d'eau est liquide");
}*/

/*float longeur,largeur,surface;//Challenge 11 : Surface d'un rectangle
printf("saisir la longeur de rectangle:");
scanf("%f",&longeur);
printf("saisir la largeur de rectangle:");
scanf("%f",&largeur);
surface=longeur*largeur;
printf("la surface de rectangle est %.2f",surface);
*/
/*int n,cop,inv;//Challenge 12 : Nombre entier à quatre chiffres en ordre inverse
printf("saisir une valeur n de quatre chiffre :");
scanf("%d",&n);
cop=n; //1234
inv=cop%10;
cop=cop/10;
inv=inv*10+(cop%10);
cop =cop/10 ;
inv=inv*10 +(cop%10);
cop =cop/10 ;
inv=inv*10 +(cop%10) ;

printf("%d  <==> %d",n,inv);
*/

/*int n ;//Challenge 1 : Paire ou Impaire
printf("n=");
scanf("%d",&n);
if (n%2==0)
printf("n est paire");
else if (n%2!=0)
    printf("n est impaire ");*/
/*char lettre;//Challenge 2 : Voyelle ou Non
printf("saisir une lettre ===>");
scanf("%c",&lettre);
switch(lettre){
    case 'a':
    printf(" la lettre Voyelle");
    case 'e':
    printf("la lettre et Voyelle");
    break;
    case 'o':
    printf("la lettre et Voyelle");
     break;
    case 'u':
    printf("la lettre et Voyelle");
     break;
    case 'i':
    printf("la lettre et Voyelle");
     break;
    default:
        printf("la lettre en consonne");
}*/
/*int a,b,s,t;//Challenge 3 : Somme de Deux Valeurs
printf("entre une valeur a:");
scanf("%d",&a);
printf("entre une valeur b:");
scanf("%d",&b);
if (a!=b){
s=a+b;
printf("la somme des deux entier est %d",s);
}else if (a==b){
t=(a+b)*3;
    printf("le triple est %d",t);
}*/
/*int n ;//Challenge 6 : Positif, Négatif ou Nul
printf("saisir une valeur n:");
scanf("%d",&n);
if (n>0){
    printf("le nombre est positif ");
}else if (n<0){
    printf("le nombre est negatif  ");
}else if (n==0){
    printf("le nombre est nul ");
 }*/
 /*float moyenne ;//Challenge 8 : Mention Obtenue
 printf("saisir votre moyenne :");
 scanf("%f",&moyenne);
 if (moyenne<10 ){
    printf("l'eleve est recale");
}else if (moyenne>=10 && moyenne <12){
printf("mention passable");
}else if (moyenne >=12 && moyenne <14){
    printf("mention a.bien");
} else if (moyenne >=14 && moyenne <16){
    printf("mention bien");
}else if (moyenne>=16){
    printf("mention t.bien");
}*/
/*int annee,mois,jours,heures,minutes,secondes,choix;//Challenge 5 : Conversion d'Année

printf("entre un age pricise:");
scanf("%d",&annee);
printf("merci de choisir que vous voulez caclcueles :");
printf("1-c'est vous voulez nbr des mois\n");
printf("2-c'est vous voulez nbr des jours\n");
printf("3-c'est vous voulez nbr des heures\n");
printf("4-c'est vous voulez nbr des minutes\n");
printf("5-c'est vous voulez nbr des secondes\n");
printf("votre choix est :");
scanf("%d",&choix);
switch (choix){
case 1 : mois=annee*12;
printf("nbr des mois est :%d",mois);
break;
case 2 : jours=(annee*12*30);
printf("nbr des jours est %d",jours);
break;
case 3 : heures=(annee*12*30*60);
printf("nbr des heures est %d",heures);
break;
case 4 : minutes=(annee*12*30*60*60);
printf("nbr des minutes est %d",minutes);
break;
case 5 : secondes= (annee*12*30*60*60*60);
printf("nbr des secondes est %d",secondes);
break;
default:
printf("veuillez choisir un des choix precedent ");

}*/
/*int rannuel,scredit,dpret;//Challenge 1 : Évaluation d'un Prêt
printf("merci de saisir votre renevnu anuel en euros :");
scanf("%d",&rannuel);
printf("merci de saisir votre source de credit sur 1000 :");
scanf("%d",&scredit);
printf("merci de saisir votre duree de pret en annees  :");
scanf("%d",&dpret);
if (rannuel>=30000 && scredit>=700 && dpret<=10){
    printf("vous etes eligible");
    } else if (rannuel>=3000 && scredit >=650 && dpret<=15){
        printf("vous etes eligible avec conditions ");
    }else if (rannuel<3000 && scredit < 650 ||dpret >15 ){
    printf("vous etes non eligible ");
    }*/

    /*int age,annee ;//Calcul du Salaire avec Primes
    float mt,bonnus;

    printf("entre votre age:");
    scanf("%d",&age);
    printf("entre annee   :");
    scanf("%d",&annee  );
    printf("ecrivez le montant totat epargne en euro :");
    scanf("%f",&mt);
    bonnus=
     if (age>= 65 && annee>=30&&mt>=100000) {
        printf("votre plan est complet");

     }else if (age>=65 && annee>=20 && mt >=50000){
     printf("votre plan est partiel avec pension moyenne" );
     }else if (age<65){
     printf("plan epargne non encore disponible ");
     }*/

    int i,n;

    for (i=0;i<10;i++) {
        printf("saisir un nbr n :");
        scanf("%d",&n);

    }
return 0;

}
