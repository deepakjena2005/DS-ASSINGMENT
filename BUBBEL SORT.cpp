#include<stdio.h>
void bubble_sort(int a[],int n){
	int i,j,c;
	for(j=0;j<=n-1;j++)
	   for(i=1;i<n-1-j;i++)
	      if(a[i]>a[i+1]){
	      	c=a[i];
	      	a[i]=a[i+1];
	      	a[i+1]=c;
		  }
        printf("printing the array");
        for(i=0;i<n-1;i++)
           printf("%d",a[i]);
}
int main(){
	int n,a[100],i;
	printf("enter size of the array:");
	scanf("%d",&n);
	printf("enter an array:");
	for(i=0;i<=n-1;i++){
		scanf("%d",&a[i]);
	}
	bubble_sort(a,n);
}

