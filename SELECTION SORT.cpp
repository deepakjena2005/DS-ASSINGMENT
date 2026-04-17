#include<stdio.h>
void selection_sort(int a[],int n){
	int i,j,c;
	for(i=0;i<=n-2;i++)
	   for(j=i+1;j<n-1;j++)
	      if(a[i]>a[j]){
	      	c=a[i];
	      	a[i]=a[j];
	      	a[j]=c;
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
	selection_sort(a,n);
}

