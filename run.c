#include<stdio.h>
#include<conio.h>
void main()
{
	int a[10];
	int i,n;
	printf("enter value of n");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter a[%d]",i);
		scanf("%d",&a[i]);
	}
	printf("the array value are \n");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	getch();
}
