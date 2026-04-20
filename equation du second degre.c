#include<stdio.h>
#include<math.h>
void main(){
int a,b,c;
float d,x0,x1,x2;
printf("entrer le premier coefficient");
scanf("%d",&a);
printf("entrer le deuxieme coefficient");
scanf("%d",&b);
printf("entrer le troisieme coefficient");
scanf("%d",&c);
/*resolution de l'equation*/
d=b*b-4*a*c;
printf("%f",d);
if(d<0){
printf("l'equation n'a pas de solution");
}
else{
d=sqrt(d);
x1=(-b-d)/(2*a);
x2=(-b+d)/(2*a);
printf("les solutions sont %f et %f",x1,x2);
}
}
