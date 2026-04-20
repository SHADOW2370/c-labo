#include<stdio.h>
void main(){
int N,i,m,a,K;
printf("entrer le nombre d'element de votre liste ");
scanf("%d",&N);
int T[N];
printf("entrer le premier element");
scanf("%d",&T[0]);
for(i=1;i<N;i++){
    printf("entrer le nouveau terme de la liste" );
    scanf ("%d",&T[i]);
    m=i;
    for(i=0;i<m;i++){
    for(K=i+1;K<m+1;K++){
     if(T[i]>T[K]){
       a=T[K];
       T[K]=T[i];
       T[i]=a;

     }
            }
    }
}
for(i=0;i<N;i++){
        printf("%d",T[i]);
     }
}
