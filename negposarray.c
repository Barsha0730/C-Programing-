//
#include <stdio.h>
int main () {
	int n,i;
	printf("Enter the size of an array : ");
	scanf("%d", &n);
	int a[n];
	printf("Enter the array elements : ");
	for(i=0;i<n;i++) {
		scanf("%d", &a[i]);
	} 
	printf("Positive elements are :  ");
	for (i=0;i<n;i++) {
		if(a[i]>0) {
			printf("%d ", a[i]);
		}
	}
	printf("\nNegative elements are :  ");
	for (i=0;i<n;i++) {
		if(a[i]<0) {
			printf("%d ", a[i]);
		}
    }
    return 0;
 	
}
