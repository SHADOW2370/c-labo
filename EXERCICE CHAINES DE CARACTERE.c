#include<stdio.h>
#include <string.h>
#include<stdlib.h>
#define e "e"
#define a "\0"
void main (){
int i,N;
char b;
/*exercice 1*/
char txt[12];
printf("entrer le mots concerner par la recherche:");
gets(txt);
puts(txt);
N=0;
for(i=0;i<12;i++){
 if( txt[i]==*e){
    N=N+1;
    }
 }
printf("%d",N);
printf("\n");
/*exercice 2*/
i=0;
    while(i<12){
    if(txt[i]==*e){
            txt[i]='\0';}
            i++;}
            i=0;
    for(i=0;i<12;i++){
            if(txt[i]==*a){
txt[i]=txt[i+1];
txt[i+1]="\0";
}
}
for(i=0;i<12;i++){
    printf("%c",txt[i]);
}
}
