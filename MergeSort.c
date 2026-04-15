#include<stdio.h>
void merge(int arr[],int temp[],int left,int mid,int right){
	int i;
	for(i=left;i<=right;i++)
	{
		temp[i]=arr[i];
	}
	i=left;
	int j=mid+1;
	int k=left;
	
//Merge two values
while(i<=mid && j<=right){
	if(temp[i]<=temp[j])
	{
		
		arr[k++]=temp[i++];
	}
	else {
		arr[k++]=temp[j++];
		
	}
	}
	while(i<=mid){
		arr[k++]=temp[i++];
	}
}

void mergeSort(int arr[],int temp[],int left,int right)
{
	if(left<right)
	{
		int mid=((left+right)/2);
		mergeSort(arr,temp,left,mid);
		mergeSort(arr,temp,mid+1,right);
		merge(arr,temp,left,mid,right);
	}
}
//Main
int main()
{
	int n,arr[30],temp[30];
	printf("Enter the n number\n");
	scanf("%d",&n);
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);	
	}	
	mergeSort(arr,temp,0,n-1);
	for(i=0;i<n;i++)
	{
		printf("%d ",arr[i]);	
	}
	return 0;
}










