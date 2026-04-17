#include<stdio.h>
void searching_array(int a[],int n,int x){
	int i;
	for(i=0;i<=n-1;i++){
		if(a[i]==x){
			printf("%d is found in searching array",x);
			break ;
		}
	else{
		continue;
    	}
	}
	if(a[i]!=x){
		printf("%d is not found",x);
	}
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
	searching_array(a,n,x);
}
