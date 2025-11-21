#include <stdio.h>
void main()
{
    int a[10];
    int i,n,sum=0;
    printf("enter value of n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
	{
        printf("enter value of a[%d]",i);
        scanf("%d",&a[i]);
    }
    printf("the array vale are\n");
    for (i=0;i<n;i++)
    {
    	sum=sum+a[i];
	}
	printf("sum of array is %d",sum);
}