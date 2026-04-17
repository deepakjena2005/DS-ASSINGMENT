#include<stdio.h>
void deletion(int a[],int n,int x,int loc){
	int i;
	if(loc==n-1)
	   n--;
	for(i=loc;i<=n-2;i++){
		a[i]=a[i+1];
		n--;
	}
	printf("enter delet array");
	for(i=0;i<=n-1;i++){
		printf("%d",a[i]);
	}
}
int main(){
	int a[100],n,x,loc,i;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter array:");
	for(i=0;i<=n-1;i++){
		scanf("%d",&a[i]);
	}
	printf("enter delete array:");
	scanf("%d",&x);
	printf("enter location:");
	scanf("%d",&loc);
	deletion(a,n,x,loc);
}
