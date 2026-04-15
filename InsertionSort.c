#include<stdio.h>
#include<stdlib.h>

int main(){
 
 int i,n,ar[5],min,temp,j;
printf("Enter Number of elements:");
scanf("%d",&n);
 for(i=0;i<n;i++)
 {
 	scanf("%d",&ar[i]);
 }
 
 for(i=1;i<n;i++)
 {
 	for(j=i;j>0;j--)
 	{
 	 if(ar[j-1]>ar[j])
 	 {
 	 	temp=ar[j-1];
 	 	ar[j-1]=ar[j];
		ar[j]=temp;
	  }
	    	
	}
 }
 
 
 for(i=0;i<n;i++)
 {
 	printf("%d ",ar[i]);
 }
 
 
 
 return 0;
}
