#include <stdio.h>
#include <math.h>
int main(){
	int arr[100];
	int n=0;
	int choice;
	
	do{
		printf("\n----------------------Menu-----------------");
		printf("\n1. Nhap vao so luong phan tu va gia tri tung phan tu cho mang.");
		printf("\n2. In ra gia tri cac phan tu trong mang. ");
		printf("\n3. Tinh tong cua tat ca so nguyen to trong mang.");
		printf("\n4. In ra cac phan tu co index la so le trong mang. ");
		printf("\n5. Them moi mot phan tu vao cuoi mang. ");
		printf("\n6. Xoa phan tu tai mot vi tri cu the. ");
		printf("\n7. Sap xep mang theo thu tu giam dan. ");
		printf("\n8. Kiem tra su ton tai cua phan tu trong mang. ");
		printf("\n9. In ra cac phan tu xuat hien dung 1 lan trong mang. ");
		printf("\n10. Cap nhat tat ca cac so am trong mang thanh gia tri 0. ");
		printf("\nLua chon cua ban:  ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:{
				printf("\nNhap vao so luong phan tu: ");
				scanf("%d",&n);
				if(n<=0 || n>100){
					printf("Du lieu khong hop le!");
				}else{
					for(int i=0;i<n;i++){
					printf("Nhap phan tu arr[%d]: ",i);
					scanf("%d",&arr[i]);
				}
				break;
			}
			}
			case 2:{
				if(n == 0){
					printf("Mang rong!\n");
					break;
				}
				
				printf("Gia tri cac phan tu trong mang la:\n");
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				break;
			}
//			case 3:{
//				
//				break;
//			}
			case 4:{
				if(n == 0){
					printf("Mang rong!\n");
					break;
				}
				printf("Cac phan tu co index la so le trong mang la: \n");
				for(int i=0;i<n;i++){
					if(i%2!=0){
						printf("%d  ",arr[i]);
					}
				}
				break;
			}
//			case 5:{
//				
//				break;
//			}
			case 6:{
				if(n == 0){
					printf("Mang rong!\n");
					break;
				}
				
				int index;
				printf("Vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("Chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("Da xoa phan tu tai chi so %d \n",index);
				break;
				}
			case 7:{
				if(n==0){
					printf("Mang rong!\n");
					break;
				}
				
				for(int i = 0;i < n - 1;i++){
					for(int j = 0; j < n - i - 1;j++){
						if(arr[j] < arr[j+1]){
						int temp = arr[j];
						arr[j] = arr[j+1];
						arr[j+1]= temp;
					}
				}
			}
			printf("Mang da duoc sap xep: \n");
			for(int i=0;i<n;i++){
				printf("%d  ",arr[i]);
			}
							
				break;
			}
			case 8:{
				if(n==0){
					printf("Mang rong!\n");
					break;
				}
				int x,pos = -1;
				printf("Nhap vao gia tri can tim: ");
				scanf("%d",&x);
				
				for(int i = 0 ; i < n;i++){
					if(arr[i] == x){
						pos = i;
						break;
						}
					}	
				if(pos==-1){
					printf("Gia tri can tim khong co trong mang.");
				}else{
					printf("Gia tri can tim co xuat hien trong mang. ");
				}
				
				break;
			}
//			case 9:{
//				
//				break;
//			}
			case 10:{
				if(n==0){
					printf("Mang rong!\n");
					break;
				}
				for(int i=0;i<n;i++){
					if(arr[i]<0){
						arr[i]=0;
					}
				}
				printf("Cac so am da duoc cap nhat.");
				break;
			}
				
				
		}
		
	}while(1);
	
	
	
	
	return 0; 
}
 

