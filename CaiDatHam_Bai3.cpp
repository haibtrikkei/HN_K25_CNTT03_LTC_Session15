#include <stdio.h>
#include <math.h>
int isSquare(int n);

int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	
	printf("Cac so chinh phuong tu 1 den %d la: \n",n);
	for(int i=1;i<=n;i++){
		if(isSquare(i)){
			printf("%d  ",i);
		}
	}
}

int isSquare(int x){
	int a = sqrt(x);
	if(a*a==x){
		return 1;
	}else{
		return 0;
	}
}

