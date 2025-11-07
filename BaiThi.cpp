#include<stdio.h>
#include<stdlib.h>

int main(){
	int arr[100];
	int n=0;
	int choice;
	int sorted;
	char confirm = 'Y';
	
	while(confirm == 'Y' || confirm == 'y'){
	printf("\n===============MENU===============\n");
	printf("1.Nhap so luong phan tu va gia tri tung phan tu trong mang\n");
	printf("2.In ra cac gia tri phan tu co trong mang\n");
	printf("3.Tinh tong cua tat ca so chan va so le o trong mang\n");
	printf("4.In ra cac phan tu co index la so chan trong mang\n");
	printf("5.Them moi mot phan tu vao dau mang\n");
	printf("6.Xoa phan tu tai mot vi tri cu the\n");
	printf("7.Sap xep mang theo thu tu tang dan\n");
	printf("8.Kiem tra su ton tai cua phan tu trong mang\n");
	printf("9.In ra cac phan tu lon hon hoac bang k\n");
	printf("10.In mang sao cho toan bo so duong dung truoc, so am dung sau nhung khong lam thay doi thu tu cac so am duong ban dau\n");
	printf("0.Thoat.\n");
	printf("=================================\n");
	printf("Moi ban nhap lua chon: ");
	scanf("%d",&choice);
	
		switch (choice){
			case 1:{
				printf("nhap so phan tu: ");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le \n");
					n = 0;
					break;
				}
				printf("\n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai: \n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int sum = 0;
				for(int i = 0; i < n;i++){
					sum += arr[i];
				}
				printf("tong = %d\n",sum);
				break;		
	        }
			case 7:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				printf("Selection Sort\n");
						for(int i = 0; i < n - 1;i++){
							int maxIndex = i;
							for(int j = i + 1;j < n;j++){
								if(arr[j] < arr[maxIndex]){
									maxIndex = j;
								}
							}
							int temp = arr[i];
							arr[i] = arr[maxIndex];
							arr[maxIndex] = temp;
						}
						sorted = 0;	
					default:
				printf("mang sau sap xep: \n");
					for(int i = 0; i < n ;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
					}
					printf("\n");
				break;
			}
			case 4:{
				if(n == 0){
					printf("Mang rong");
				break;
			}
			case 6:{
				int pos;
				printf("Nhap vi tri muon xoa (0-%d): ",n-1);
				scanf("%d",&pos);
				if(pos < 0 || pos>=n){
					printf("Vi tri khong hop le\n");
				}else{
					for (int i = pos;i<n-1;i++) arr[i]=arr[i+1];
					n--;
					printf("Da xoa thanh cong\n");
				}
				break;
			}
			case 5:{
				break;
			}
			}
}
}
}


