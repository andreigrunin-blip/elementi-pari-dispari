#include <stdio.h>
int main()
{
	int dim, i;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &dim);
	int vet[dim];
	for (i=0;i<dim;i++)
	{
		printf("inserisci elemento %d: ", i);
		scanf("%d", &vet[i]);
	}
	printf("gli elementi del vettore sono \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	printf("Gli elementi pari sono \n");
	for (i=0;i<dim;i++)
	{
		if(vet[i]%2==0)
		{
			printf("%d ", vet[i]);
		}
	}
	printf("\n");
	printf("Gli elementi dispari sono \n");
	for (i=0;i<dim;i++)
	{
		if(vet[i]%2!=0)
		{
			printf("%d ", vet[i]);
		}
	}
}
