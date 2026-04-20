#include<stdio.h>
int main(){
	int aux,k,n,i;
	printf("entrer la taille du tableau");
	scanf("%d\n",&n);
	for(i=0;i<n;i++){
		printf("entrer un nombre");
		scanf("%d\n",&t[i]);
	};
    	for(i=0,i<n,i++){
		k=i++;
		while(k<=n){
			if(t[i]>t[k]){
				aux=t[i];
				t[i]=t[k];
				t[k]=aux;
				k++;
			}
			else{
				k=n+1;
			}
		}
	}
	 for (i=0,i<n,i++){
		printf("%d\n",&t[i]);
	}
}
