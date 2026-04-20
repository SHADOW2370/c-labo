#include<stdio.h>
#include<stdlib.h>
int main(){
int i,N,mod,b;
printf("entrer la taille de votre tableau");
scanf("%d",&N);
int T[N];
for(i=0;i<N;i++){
printf("entrer un nombre");
scanf("%d",&T[i]);
printf("\n");
}
i=0;
while(i<N && b<N){
b=i++;
if(T[i]>T[b]){
mod=T[i];
T[i]=T[b];
T[b]=mod;
}
}
for(i=0;i<N;i++){
printf("%d",T[i]);
}
return 0;
}
