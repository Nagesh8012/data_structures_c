#include<stdio.h>
#include<string.h>
int main()
{
	int choice;
	printf("Choose data type for Linear Search:\n");
	printf("1.Integer\n");
	printf("2.Float\n");
	printf("3.Character\n");
	printf("4.String\n");
	printf("Enter your choice:");
	scanf("%d",&choice);
	
	switch(choice)
	{
		//Integers
		case 1:
			{
				int i,key,n,arr[30],found=0;
				printf("Enter the n of elements:");
				scanf("%d",&n);
				printf("enter the array values:\t");
				for(i=0;i<n;i++)
				{
					scanf("%d",&arr[i]);
				}
				printf("Enter the key value:\n");
				scanf("%d",&key);
				for(i=0;i<n;i++)
				{
					if(arr[i]==key)
					{
					     found=1;
						break;
					}
				}
				if(found==1)
				{
					printf("element found in %d index position",i);
				}
				else{
						printf("element not found");
				}
				break;
			}
		//Float
		case 2:
			{
				int i,n,found=0;
				float arr[30],key;
				printf("Enter the n of elements:");
				scanf("%d",&n);
				printf("enter the float values:\t");
				for(i=0;i<n;i++)
				{
					scanf("%f",&arr[i]);
				}
				printf("Enter the key value:\n");
				scanf("%f",&key);
				for(i=0;i<n;i++)
				{
					if(arr[i]==key)
					{
					     found=1;
						break;
					}
				}
				if(found==1)
				{
					printf("element found in %d index position",i);
				}
				else{
						printf("element not found");
				}
				break;
			}
		//character
		case 3:
			{
				int n,i,found=0;
				char arr[100],key;
				printf("Enter number of characters:");
				scanf("%d",n);
				printf("Enter characters:\n",n);
				for(i=0;i<n;i++)
				{
					scanf(" %c",&arr[i]);  //space before %c is important bigil
				}
				printf("Enter character to search:");
				scanf(" %c",&key);
				for(i=0;i<n;i++)
				{
					if(arr[i]==key)
					{
						found=1;
						break;
					}
				}
				if (found)
					printf("Character found at position %d\n",i+1);
				else
					printf("Character not found.\n");
				break;
			}
		//string
		case 4:
			{
				int n,i,found=0;
				char arr[100][100],key;
				printf("Enter number of strings:");
				scanf("%d",n);
				printf("Enter %d strings:\n",n);
				for(i=0;i<n;i++)
					scanf(" %s",&arr[i]);  
				printf("Enter string to search:");
				scanf(" %c",&key);
				for(i=0;i<n;i++)
				{
					if(arr[i],key==0)
					{
						found=1;
						break;
					}
				}
				if (found)
					printf("String found at position %d\n",i+1);
				else
					printf("String not found.\n");
				break;
			}
			default:
				printf("Invalid choice!\n");
	}
	return 0;
}

