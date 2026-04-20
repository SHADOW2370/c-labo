#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void main(){
    char f[12];
    char ca[12]="carré";
    char tr[12]="triangle";
    char re[12]="rectangle";
    char ce[12]="cercle";
    char ta[12]="trapeze";
    float p,s;
printf("choisir une figure geometrique");
gets(f);
if(strcmp(f[12],ca[12])==0){
    int c;
    printf("entrer la mesure du cote");
    scanf("%d",&c);
    p=4*c;
    s=c*c;
    printf("le perimetre et la surface de la figure %s definie par vos parametre sont %f et %f ",p,s);
    }else if(strcmp(f,re)==0)
   {

   int L,l;
        printf("entrer la mesure de la longueur et de la largeur");
    scanf("%d","%d",&L,&l);
    p=2*(L+l);
    s=l*L;
    printf("le perimetre et la surface de la figure %s definie par vos parametre sont %f et %f ",p,s);
   }else if (strcmp(*f,*tr)==0){
    int b,h,c1,c2,c3;
      printf("entrer la mesure des parametre de votre figure:base,hauteur et la mesure des trois cotes");
    scanf("%d","%d","%d","%d","%d",&b,&h,&c1,&c2,&c3);
    p=c1+c2+c3;
    s=b*h/2;
    printf("le perimetre et la surface de la figure %s definie par vos parametre sont %f et %f ",p,s);
   }else if(strcmp(f,ce)==0){
    int r;
    printf("entrer la valeur de son rayon");
    scanf("%d",&r);
    p=2*3,14*r;
    s=r*r*3,14;
    printf("le perimetre et la surface de la figure %s definie par vos parametre sont %f et %f ",p,s);
    }else if( strcmp(*f,*ta)==0){
    int pb,gb,h,c1,c2;
          printf("entrer la mesure des parametre de votre figure: grande base,petite base,hauteur et la mesure des 2 cotes");
    scanf("%d","%d","%d","%d","%d",&gb,&pb,&h,&c1,&c2);
    s=(pb+gb)*h/2;
    p=pb+gb+c1+c2;
    printf("le perimetre et la surface de la figure %s definie par vos parametre sont %f et %f ",p,s);

}
else{
    printf("le programme nest pas encore adapter a cette figure");

}
}
