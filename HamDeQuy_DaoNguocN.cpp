#include <stdio.h>
long reverseNumber(long x);

int main(){
   long n;
   printf("Nhap n: ");
   scanf("%ld",&n);
   
   printf("\nSo dao nguoc: %ld",reverseNumber(n));
}

long reverseNumber(long x){
	int inverse = 0;
	while(x>0){
		inverse = inverse*10+x%10;
		x = x/10;
	}
	return inverse;
}
