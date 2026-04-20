#include<stdio.h>
void main(){
float x;
int N,p,i;
printf("entrer le degres du polynome");
scanf("%d",&N);
int A[N];
for(i=0;i<N;i++){
    printf("entrer le degres numeros %d",i);
    scanf("%d",&A[i]);
}
printf("entrer la valeur de x");
scanf("%f",&x);
printf("%d",A[N-1]);
N=N-2;
printf("\n");
while(N!=0){
printf("*x+%d",A[N]);
    N--;
    printf("\n");
}
}
