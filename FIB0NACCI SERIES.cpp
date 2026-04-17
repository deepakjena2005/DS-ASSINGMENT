#include<stdio.h>
int main(){
	int n,a=0,b=1,next,i;
	printf("entre an number:");
	scanf("%d",&n);
	for(i=1;i<=n;i++){	
	printf("\n%d",a);
	next=a+b;
	a=b;
	b=next;
    }
}
