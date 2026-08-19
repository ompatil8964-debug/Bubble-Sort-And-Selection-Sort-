#include<stdio.h>

int main()
{
	int a[5],i,j,temp;
	
	printf("Enter Array Elements: ");
	for(i=0;i<5;i++)
		scanf("%d",&a[i]);
		
	printf("The Sorted Array Is: ");
	for(i=0;i<5;i++)
	{
		for(j=0;j<5-1;j++)
		{
			if (a[j]>a[j+1])
			{
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}	
	}
	
	for(i=0;i<5;i++)
	{
		printf(" %d", a[i]);
	}
	return 0;
}