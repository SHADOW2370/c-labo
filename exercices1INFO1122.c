#include<stdio.h>
int main (){
int INFERn(int n){
int i;
for(i=0;i<n;i++){
    printf("%d",i);
printf("\n");
}}
int SOMMEIMP(int n){
int s,i,k;
i=1;
s=0;
while(i<=n){
    s+=i;
    i+=2;
}
printf("%d", s);

printf("\n");
}
int sommecarre(int n){
int i,S;
S=0;
for(i=0;i<=n;i++){
    S+=i*i;
}
printf("%d",S);
printf("\n");
}
int diviseur(int n){
int i;
for(i=1;i<=n;i++){
    if(n%i == 0){
        printf("%d",i);
    }
printf("\n");
}
}

int n;
printf("entrer la valeur de n");
scanf("%d",&n);
diviseur(n);
INFERn(n);
SOMMEIMP(n);
sommecarre(n);

}
