#include<stdio.h>
void merge(int arr[], int start, int mid, int end)
{
	int len1=mid-start+1;
	int len2=end-mid;
	int leftArrp[len1];
	int rightArr[len2];
	int i,j,k;
	for(i=0;i<len1;i++)
	{
		leftarr[i]=arr[start+i];
	}
	for(j=0;j<len2;j++)
	{
		rightarr[j]=arr[mid+1+j];
	}
	i=0;
	j=0;
	k=start;
	while(i<len1&&j<len2)
	{
		if(leftArr[j]<rightArr[j])
		{
			arr[k]=leftArr[i];
			i++;
		}
		else
		{
			arr[k]=leftArr[i];
			j++;
			
		}
		k++;
	}
	while(i<len1)
	{
		arr[k]=leftArr[i];
		i++;
		k++;
	}
	while(j<len2)
	{
		arr[k]=leftArr[i];
		i++;
		k++;
		
	}
}
void merge_sort(int arr[],int start,int end)
{
	int mid;
	if(start<end)
	{
		mid=(start+end)/2
		merge_sort(arr,start,mid);
		merge_sort(arr,mid+1,end);
		merge(arr,start,mid,end);
	}
}
	
	left Arr=(int*)malloc(len1*size of (int));
	right Arr=(int*)malloc(len2*size of (int));
	for(i=0;i<len;i++)
	{
		leftArr[i]=arr[start+i];
	}
	for(j=0;j<len2;j++)
	{
		right Arr[j]=arr[mid+1+j];
		
	}
	i=0;
	j=0;
	k=start;
	while(i<len1&len2)
	{
		if(leftArr[j]<=rightArr[j])
		{
			arr[k]=leftArr[i];
			i++;
		}
		else
		{
			arr[k]=leftArr[i];
			j++;
			
		}
		k++;
	}
	while(i<len1)
	{
		arr[k]=leftArr[i];
		i++;
		k++;
	}
	while(j<len2)
	{
		arr[k]=leftArr[i];
		i++;
		k++;
		
	}
	while(j<len1)
	{
		arr[k]=leftArr[i];
		i++;
		k++;
		
	}
	while(j<len2)
	{
		arr[k]=right+Arr[j];
		j++;
		k++;
	}
}
