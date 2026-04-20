#include<stdio.h>
main (){
int n,i,j;
printf("entrer la taille du tableau");
scanf("%d",&n);
int t[n][n];
for(i=0;i<n;i++){
    for(j=0;j<=i;j++){
if(i==n-1 ||j==0 || i==j){
        printf("*");
}else{
        printf(" ");
    }
    }printf("\n");
}
}


