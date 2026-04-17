#include<stdio.h>
void inseration(int a[],int n,int x,int loc){
	int i;
	if(loc==n){
		a[i]=x;
	}
	else{
	for(i=n;i>loc+1;i--){
		a[i]=a[i-1];
	}
	a[loc]=x;
	n++;
}
	printf("print the new array");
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
	printf("enter insert array:");
	scanf("%d",&x);
	printf("enter location:");
	scanf("%d",&loc);
	inseration(a,n,x,loc);
}
