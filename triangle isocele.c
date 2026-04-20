#include<stdio.h>
void main(){
int N,i,j;
char c="a";
printf("entrer la hauteur du triangle");
scanf("%d",&N);
int T[N][N];
for(i=1;i<N;i++){
    for(j=0;j<N;j++){
   int k=N/2;
   int l=N/2;
    while(k<N && l>=0){
    if(j==k || j==l){
    printf("*");}
    k++;
    l--;}
    

}
