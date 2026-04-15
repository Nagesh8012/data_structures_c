#include<stdio.h>
#include<conio.h>
void main()
{
	int i,j,n,arr[20],temp;
	printf("Enter the number of Elements:");
	scanf("%d",&n);
	printf("Enter %d Elements:\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp=arr[j+1];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
		for(i=0;i<n;i++)
		{
			printf("%d\t",arr[i]);
		}
	}
	
}

