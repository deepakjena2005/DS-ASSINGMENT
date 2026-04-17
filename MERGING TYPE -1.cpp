#include<stdio.h>
void merging_type1(int a[],int n1,int b[],int n2){
int i,j,c[50];
for(i=0;i<n1-1;i++)
      c[i]=a[i];
  for(i=n1;j=0;j<=n2-1,j++,i++)
      c[i]=b[j];
      printf( "printing the array");
      for(i=0;i<n1+n2-1;i++)
       printf("%d",c[i]);
}
int main(){
	int a[100],b[100],n1,n2,x,i;
	printf("enter size of 1st array:");
	scanf("%d",&n1);
	printf("enter an first array:");
	for(i=0;i<=n1-1;i++){
		scanf("%d",&a[i]);
	}
	printf("enter size of 2nd array:");
	scanf("%d",&n2);
	printf("enter an 2nd array:");
	for(i=0;i<=n2-1;i++){
		scanf("%d",&b[i]);
	}
	printf("enter search array:");
	scanf("%d",&x);
	merging_type1(a,n1,b,n2);
}
