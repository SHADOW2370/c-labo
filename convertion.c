#include<stdio.h>
void main(){
int N,bd,ba,D,i,f,m,n;
/*base quelquonque vers decimale*/
printf("entrer la base de depart de votre nombre:");
scanf("%d",&bd);
printf("entrer le nombre de caractere de votre nombre:");
scanf("%d",&N);
int t[N];
D=0;
i=0;
while(i<N){
    printf("entrer le caractere d'ordre %d en allant de la gauche vers la droite:",i);
    scanf("%d",&t[i]);
while(t[i]>=bd){
    printf("desole mais le nombre dont vous venez d'entrer n'appartient pas à la base de depart\n");
      printf("entrer le caractere d'ordre %d en allant de la gauche vers la droite:",i);
    scanf("%d",&t[i]);
}
i++;
}
for(i=0;i<N;i++){
    D=bd*D+t[i];
}
printf("%d\n",D);
m=D;
/*convertion vers base d'arriver*/
printf("entrer la base d'arriver:");
scanf("%d",&ba);
if(ba==10){
    printf("la convertion de votre nombre en base 10 donne %d",D);
}else{
    i=0;
    while(D>ba){
        D=D/ba;
        i++;
    }
    printf("%d",D);
    n=i;
D=m;
printf("%d",m);
    int r[n];
    i=0;
    while(i<n){
    if(D<ba){
        r[i]=D;
        i=n;
    }else{
            r[i]=D%ba;
        D=D-r[i];
        D=D/ba;
        i++;
    } for(i=0;i<n;i++){
        printf("%d\n",r[i]);
    }
    f=D;
    for(i=0;i<n;i++){
    f=10*f+r[n-i-1];
    }
        printf("la convertion de votre nombre en base %d donne %d",ba,f);
}
}
}

