#include<stdio.h>
int main(){
	int n,i,sum=0;
	printf("enter an integer:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		if(n%1==0){
			sum=sum+1;
		}
	}
	if(sum==n){
		printf("it is perfect number");
	}
	else{
		printf ("it is not perfect no");
	}
}
