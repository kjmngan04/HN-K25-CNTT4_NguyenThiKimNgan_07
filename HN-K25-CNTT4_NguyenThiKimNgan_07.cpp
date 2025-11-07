#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main(){
	int i,j,n=0;
	int arr[100];
	int choice;
	int sumSquare = 0;
	int indexInsert, valueInsert;
	int x;
	do{
	printf("\n***********************MENU******************************");
	printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang");
	printf("\n2.In ra gia tri phan tu trong mang");
	printf("\n3.Tinh tong binh phuong cua tat ca phan tu trong mang");
	printf("\n4.In ra gia tri nho nhat cua cac phan tu trong mang");
	printf("\n5.Them moi mot phan tu vao dau mang");
	printf("\n6.Xoa phan tu tai mot vi tri cu the");
	printf("\n7.Sap xep mang theo thu tu giam dan");
	printf("\n8.Kiem tra su ton tai cua phan tu trong mang");
	printf("\n9.In ra cac phan tu xuat hien dung 1 lan trong mang");
	printf("\n10.Cap nhat tat ca so am trong mang thanh so doi cua no");
	printf("\nVui long chon: ");
	scanf("%d", &choice);
	
	switch(choice){
		case 1:{
			printf("Nhap so luong phan tu: ");
			scanf("%d", &n);
			if(n<=0 || n>100){
				printf("du lieu nhap vao khong hop le");
			}else{
				for(i=0; i<n; i++){
				printf("\narr[%d] =", i);
				scanf("%d", &arr[i]);
			}
			
			}
			printf("\n");
			break;
		}
		case 2:{
			printf("Gia tri cac phan tu trong mang la: ");
				for(i=0; i<n; i++){
					printf("%d\t", &arr[i]);
				}
				printf("\n");
			break;
		}
		case 3:{
			for(i=0;i<n;i++){
				sumSquare += arr[i] * arr[i];
				
			}
			printf("Tong binh phuong cua mang la: %d",sumSquare );
			
			break;
		}
		case 4:{
			if(n==0){
				printf("mang rong");
			}
			int min;
			min = arr[0];
			for(i=1; i<n;i++){
				if(arr[i]<min){
					min = arr[1];
					min = 1;
				}
			}
			printf("Gia tri nho nhat cua cac phan tu trong mang la: %d",min);
			break;
		}
		case 5:{
			if(n == 100){
				printf("Du lieu nhap vao khong hop le\n");
				break;
			}
			printf("Nhap vao index ban muon them:  ");
			do{
				scanf("%d", &indexInsert);
				if(indexInsert>=0 && indexInsert<=n){
					break;
				}
				printf("Hay chi nhap vao tu dau mang toi %d", n-1);
				
			}while(1);
			printf("Nhap vao gia tri ban muon them: ");
			scanf("%d", &valueInsert);
			for(i=n; i>indexInsert; i--){
				arr[i] = arr[i-1];
				
			}
			arr[indexInsert] = valueInsert;
			n++;
			break;
		}
		case 6:{
			printf("Nhap gia tri cua phan tu ban muon xoa: ");
			scanf("%d", &valueInsert);
			for(i=valueInsert; i<n-1;i++){
				arr[i] = arr[i+1];
				n--;
			}
			
			break;
		}
		case 7:{
			if(n==0){
				printf("mang rong");
			}
			for(i=0;i<n;i++){
				for(j=0;j<n-1-j;j++){
					if(arr[j+1]<arr[j]){
						int temp = arr[j];
						arr[j] = arr[j+1];
						arr[j+1]= temp;
					}
				}
			}
			printf("Mang duoc sap xep theo thu tu giam dan la: ");
			for(i=0;i<1;i++){
				printf("%d\t", arr[i]);
			}
			break;
		}
		case 8:{
			printf("\nNhap gia tri can tim: ");
			scanf("%d", x);
			for(i=0; i<n; i++){
				if(arr[i] == x){
					printf("Tim thay phan tu tai vi tri %d\n", i);
				}
			}
			break;
		}
		case 9:{
			printf("Cac phan tu xuat hien 1 lan trong mang: ");
			for(i=0; i<n; i++){
				int temp = 0;
				for(j=0; j<n; j++){
					if(arr[i] == arr [j])
					temp ++;
				}
				if(temp == 1){
					printf("%d\t", arr[i]);
				}
			}
			break;
		}
		case 10:{
			for(i=0; i<n; i++){
				arr[i] = abs(arr[i]);
				n=0;
			}
			printf("Da dat lai tat ca cac phan tu am ve so doi cua no\n");
			break;
			default:
				printf("Du lieu nhap vao khong hop le");
		}
				
	}
	}while(1);

}
