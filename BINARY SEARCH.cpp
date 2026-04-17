#include<stdio.h>
void binary_search(int a[],int n,int x){
	int i,up=n-1,down=0;
	while(down<=up){
		int mid=up+down/2;
		if(a[mid]==x){
		 printf("array is search at ponit %d",mid);
		 break;
		}
		if(a[mid]<x)
		    down=mid+1;
		    else
		       up=mid-1;
	}
	
			printf("%d is not found ");
}
int main(){
	int a[100],n,x,i;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter array:");
	for(i=0;i<=n-1;i++){
		scanf("%d",&a[i]);
	}
	printf("enter search array:");
	scanf("%d",&x);
	binary_search(a,n,x);
}
