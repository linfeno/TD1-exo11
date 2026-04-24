/*
*Algorithme factoriel de n*
VARIABLES
	var fact,i,n:entier
DEBUT
	AFFICHE("Entrez n")
	LIRE n
	fact<-1
	POUR(i<-2,i<=n,i++)
		fact<-fact*i
	FIN POUR
	AFFICHE("n! =",fact)
FIN
*/
#include<stdio.h>
#include<math.h>
int entrez(int i);
int factoriel(int k);

int entrez(int i)
{
	printf("Entrez n : ");
	scanf("%d",&i);
	return i;
}

int factoriel(int k)
{
	int i,fact=1;
	for(i=2;i<=k;i++)
	{
		fact=fact*i;
	}
	return fact;
}

int main()
{
	int fact,i,n;
	n=entrez(n);
	fact=factoriel(n);
	printf("Le factoriel de %d est : %d\n",n,fact);
	return 0;
}
