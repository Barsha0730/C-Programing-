// w.c.p to perform insertion sort
#include<stdio.h>
int main() {
	int i,n,j,key;
	printf("Enter the length of an array :");
	scanf("%d", &n);
	int a[n];
	printf("Enter the elements of an array : ");
	for(i=0;i<n;i++) {
		scanf("%d", &a[i]);
	}
	for(i=1;i<n;i++) {
		key=a[i];
		j=i-1; 
		while(j>=0 && a[j]>key) {
		a[j+1]=a[j];
		j--;
	}
	a[j+1]=key;
	}
	printf("The sorted array in assending order is : ");
	for(i=0;i<n;i++) {
		printf("%d ", a[i]);
	}
	return 0;
}
