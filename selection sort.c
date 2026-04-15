#include<stdio.h>
#include<conio.h>
void main()
{
	int n,i,a[20],temp,j;
	printf("Enter the number of elements:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++)
	{
		int min=i;
	    for(j=i+1;j<n;j++)
	{
		if(a[j]<a[min])
		min=j;
	}
	temp=a[min];
	a[min]=a[i];
	a[i]=temp;
}
	printf("Display the values:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
}
