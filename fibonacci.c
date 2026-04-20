#include<stdio.h>
void main(){
int N,i;
printf("entrer la position du terme rechercher avec N>2:");
scanf("%d",&N);
int f[N];
printf("entrer les deux premier terme de la suite");
scanf("%d",&f[0]);
scanf("%d",&f[1]);

for(i=2;i<N+1;i++){
    f[i]=f[i-1]+f[i-2];
}
for(i=0;i<N+1;i++){
    printf("%d\n",f[i]);
}
printf("le terme se trouvant a cette position en partant de 0 est :%d",f[N]);
}
