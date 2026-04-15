#include<stdio.h>
void printarray(int arr[], int n);
//partition function
int partition(int arr[], int low, int high)
{
	int pivot=arr[(low+high)/2];
	while(low<=high)
	{
		while(arr[low]<pivot)
		{
			low++;
		}
		while(arr[high]>pivot)
		{
			high--;
		}
		if(low<=high)
		{
			int temp=arr[low];
			arr[low]=arr[high];
			arr[high]=temp;
			low++;
			high--;	
		}
		
	}
	return low;
 } 
 //Recursive Quicksort function
 void quickSortRecursion(int arr[], int low, int high)
 {
 	int pi=partition(arr, low, high);
 	if(low<pi-1)
 	{
 		quickSortRecursion(arr, pi, pi-1);
	 }
	 if(pi<high)
	 {
	 	quickSortRecursion(arr, pi, high);
	 }
 }
 //print array
 void printArray(int arr[], int n)
 {
 	int i;
 	for(i=0;i<n;i++)
 	{
 		printf("%d",arr[i]);
	 }
	 printf("\n");
 }
 
 int main()
 {
 	int n, arr[30],i;
 	printf("Enter the n numbers:");
 	scanf("%d\t",&n);
 	for(i=0;i<n;i++)
 	{
 		scanf("%d\t",&arr[i]);
	 }
	 quickSortRecursion(arr, 0, n-1);
	 printArray(arr, n);
	 return 0;
 }
