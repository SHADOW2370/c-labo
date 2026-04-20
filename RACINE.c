#include <stdio.h>
void main(){
	float d,i,c;
	int a;
	printf("entrer un nombre:");
	scanf("%d",&a);
	d=a/2;
	i=1;
	while(i<=d){
		c=i*i;
		if(c==a){
	printf("%f\n",i);
	i=d+1;
		}else{
			i++;
		}
	}
}
