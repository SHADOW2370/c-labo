#include<stdio.h>
int prodscalaire(int n,int x[n],int y[n]){
int i,scalaire;
scalaire=0;
for(i=0;i<n;i++){
    scalaire+=x[i]*y[i];
}
printf("%d", scalaire);
}
int main(){
int n,i,scalaire;
printf("entrer l'ordre de vos vecteur");
scanf("%d",&n);
int x[n],y[n];
for(i=0;i<n;i++){
    printf("entrer une composante du vecteur x");
    scanf("%d",&x[i]);
        printf("entrer une composante du vecteur y");
    scanf("%d",&y[i]);
}
printf("%d", prodscalaire ( n,x[n],y[n]));

}
