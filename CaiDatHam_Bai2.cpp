#include <stdio.h>
int isPerfect(int n);

int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	
	printf("Cac so hoan hao tu 1 den %d la: \n",n);
	for(int i=1;i<=n;i++){
		if(isPerfect(i)){
			printf("%d  ",i);
		}
	}
}

int isPerfect(int n){
	int total = 0;
	for(int i=1;i<n;i++){
		if(n%i==0){
			total += i;
		}
	}
	if(total==n){
		return 1;
	}else{
		return 0;
	}
}
