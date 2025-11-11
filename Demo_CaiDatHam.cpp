#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int inputTotalElement(int max);
void inputArray(int arr[], int n);
void showArray(int arr[], int n);
int isPrime(int x);
int sumAllPrimes(int arr[], int n);
void showIndexIsOdd(int arr[], int n);

int main(){
	int choose;
	const int max = 100;
	int arr[max];
	int n;
	
	while(1){
		printf("\n-------- MENU -----------");
		printf("\n1.	Nhap so luong phan tu và giá tri tung phan tu cho mang");
		printf("\n2.	In ra giá tri các phan tu trong mang");
		printf("\n3.	Tính tong cua tat ca so nguyên to o trong mang");
		printf("\n4.	In ra các phan tu có index là so le trong mang");
		printf("\n5.	Thêm moi mot phan tu vào cuoi mang");		
		printf("\n6.	Xóa phan tu tai mot vi trí cu the (nguoi dùng nhap)");
		printf("\n7.	Sap xep mang theo thu tu giam dan (bubble sort)");
		printf("\n8.	Kiem tra su ton tai cua phan tu trong mang");
		printf("\n9.	In ra các phan tu xuat hien dúng 1 lan trong mang");
		printf("\n10.	Cap nhat tat ca so âm trong mang thành giá tri 0");
		printf("\n11. 	Ket thuc");
		printf("\n		Moi nhap: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				n = inputTotalElement(max);
				inputArray(arr, n);
				break;
			case 2:
				showArray(arr,n);
				break;
			case 3:
				printf("\nTong tat ca phan tu la so nguyen to cua mang: %d",sumAllPrimes(arr,n));
				break;
			case 4:
				showIndexIsOdd(arr,n);
				break;
			case 5:
				break;
			case 6:
				break;
			case 7:
				break;
			case 8:
				break;
			case 9:
				break;
			case 10:
				break;
			case 11:
				exit(0);
			default:
				printf("\nLoi - Khong nhap tu 1 den 11");
		}
	}
}

/*
1.	Nhap so luong phan tu và giá tri tung phan tu cho mang		[10 ?i?m]
2.	In ra giá tri các phan tu trong mang 					[10 ?i?m]
3.	Tính tong cua tat ca so nguyên to o trong mang			[10 ?i?m]
4.	In ra các phan tu có index là so le trong mang			[10 ?i?m]
5.	Thêm moi mot phan tu vào cuoi mang				[10 ?i?m]
6.	Xóa phan tu tai mot vi trí cu the (nguoi dùng nhap)			[10 ?i?m]
7.	Sap xep mang theo thu tu giam dan (bubble sort)			[10 ?i?m]
8.	Kiem tra su ton tai cua phan tu trong mang (phan tu tìm kiem do nguoi dùng nhap vào, su dung thuat toán Linear Search)				[10 ?i?m]
9.	In ra các phan tu xuat hien dúng 1 lan trong mang			[10 ?i?m]
10.	Cap nhat tat ca so âm trong mang thành giá tri 0			[10 ?i?m]
*/

int inputTotalElement(int max){
	int n;
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>max){
			printf("Nhap lai so phan tu \n");
		}
	}while(n<1 || n>max);
	return n;
}

void inputArray(int arr[], int n){
	for(int i=0;i<n;i++){
		printf("Nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
}

void showArray(int arr[], int n){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}

int isPrime(int x){
	if(x<2){
		return 0;
	}		
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}

int sumAllPrimes(int arr[], int n){
	int sum = 0;
	for(int i=0;i<n;i++){
		if(isPrime(arr[i])){
			sum += arr[i];
		}
	}
	return sum;
}

void showIndexIsOdd(int arr[], int n){
	printf("\nCac phan tu co index la so le trong mang: \n");
	for(int i=0;i<n;i++){
		if(i%2!=0){
			printf("%d  ",arr[i]);
		}
	}
}
