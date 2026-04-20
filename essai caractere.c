#include<stdio.h>
int main(void)
 { char nom[20], prenom[20], ville[25] ;
  printf ("quelle est votre ville : ") ;
    gets (ville) ;
    printf ("donnez votre nom et votre prénom : ") ;
      scanf ("%s %s", nom, prenom) ;
       printf ("bonjour cher %s %s qui habitez à ", prenom, nom) ;
       puts (ville) ;
       return 0 ;
        }
