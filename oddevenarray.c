// w.c.p to find the sum of even indexed and odd indexed elements seperately
#include<stdio.h>
int main () {
	int n,i,s=0,p=0;
	printf("Enter the size of an array : ");
	scanf("%d", &n);
	int a[n];
	printf("Enter the array elements : ");
	for(i=0;i<n;i++) {
		scanf("%d", &a[i]);
	} 
	for(i=0;i<n;i++) {
		if(i%2==0) {
			s=s+a[i];
		}
			else {
				p=p+a[i];
			}
	}
	printf("The sum of even index elements are : %d",s);
	printf("\nThe sum of odd index elements are : %d",p);
	return 0;
}
