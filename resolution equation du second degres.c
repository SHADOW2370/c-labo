#include<stdio.h>
#include<math.h>
void main(){
	float d,x1,x2,x0,a,b,c;
	printf("entrer les parametres de lequation\n");
	scanf("%f\n",&a);
	scanf("%f\n",&b);
	scanf("%f\n",&c);
	d=b*b-4*a*c;
	if(d==0){
		x0=(-b/2*a);
		printf("lequation admet une double solution %f\n",x0);
	}else if(d>0){
		x1=(-b-sqrt(d))/2*a;
		x2=(-b+sqrt(d))/2*a;
		printf("lequation admet deux solutions distinctes %f, et %f",x1,x2);
	}else{
		printf("lequation nadmet pas de solution");
	}
}
