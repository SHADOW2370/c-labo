#include<stdio.h>
void main(){
int i,trouve,n,val;
printf("entrer la taille du vecteur");
scanf("%d",&n);
printf("entrer la valeur a rechercher dans le tableau");
scanf("%d",&val);
int V[n];
for(i=0;i<n;i++){
    printf("entrer une valeur du vecteur");
scanf("%d",&V[i]);
}
trouve=0;
i=0;
while(i<n){
if(val==V[i]){
    trouve++;
}
i++;
}
printf("le nombre d'occurence de %d dans le vecteur est de %d",val,trouve);
}
