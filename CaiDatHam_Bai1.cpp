#include <stdio.h>
int isEvenOrOdd(int x);  // even: chan; odd: le

int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	
	printf("Cac so chan tu 1 den n la: \n");
	for(int i=1;i<=n;i++){
		if(isEvenOrOdd(i)){
			printf("%d  ",i);
		}
	}
}


int isEvenOrOdd(int x){
	if(x%2==0){
		return 1;
	}else{
		return 0;
	}
}
