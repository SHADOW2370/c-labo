#include<stdio.h>
#include<string.h>
 main (){
int i,n,trouve;
printf("entrer la taille des tableaux:");
scanf("%d",&n);
char* v[n];
char* w[n];
    printf("entrer les caracteres de v:\n");
for(i=0;i<n;i++){
    scanf("%s",&v[i]);
    }
        printf("entrer les caracteres de w:\n");
     for(i=0;i<n;i++){

scanf("%s",&w[i]);
}
trouve=0;
for(i=0;i<n;i++){
    if(strcmp(v,w)==1){
        trouve++;
    }
    if(strcmp(v,w)==-1){
        trouve--;
    }
}
printf("%d",trouve);
return 0;
}
