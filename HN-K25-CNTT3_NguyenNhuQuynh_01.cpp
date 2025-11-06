
#include <stdio.h>
#include <math.h>

int main(){
	int arr[100];
	int n = 0;
	int choice;
	char confirm = 'Y';
	int sorted = 0;
	
	while(confirm == 'Y' || confirm == 'y' ){
		printf("\n=====================MENU=====================\n");
		printf("1. Nhap so phan tu va gia tri phan tu\n");
		printf("2. In mang\n");	
		printf("3. In cac so nguyen to co trong mang\n");
		printf("4. Tim gia tri nho nhat\n");
		printf("5. Them moi phan tu vao vi tri cu the\n");	
		printf("6. Xoa phan tu tai vi tri cu the\n");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Kiem tra phan tu co trong mang hay khong\n");
		printf("9. In mang sao cho toan bo so le dung truoc,so chan dung sau nhung khong lam thay doi thu tu cac so chan le ban dau.\n");
		printf("10.Sap xep mang theo thu tu nguoc lai\n");
		printf("1. ==============================================\n");
		printf("Moi ban nhap lua chon: \n");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1:
				printf("Nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("So phan tu khong hop le \n");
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
			
			case 2:
				if(n == 0){
					printf("Mang rong\n");
				}
				printf("Mang hien tai: ");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				break;
			case 3:
				if(n==0){
					printf("Mang rong \n");
				}
				for(int i=0;i<n;i++){
					int flag=1;
					for (int j=2;j<=sqrt(arr[i]);j++){
						if(arr[i]%j==0){
							flag=0;
							break;							
						}						
						}if(flag==1 && arr[i]>1){
							printf("%d\t",arr[i]);
					}
				}
				break;
			case 4:
				if (n==0) {
					printf("Mang rong \n");
				}
				for (int i=0;i<n;i++){					
						if (arr[i+1]<arr[i]){
							int temp=arr[i+1];
							
							
						}
						printf("Gia tri nho nhat cua mang:%d",arr[i]);
					}
				break;	
			case 5:
			case 6:
				if(n == 0){
					printf("mang rong\n");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
				scanf("%d",&index);
				if(index < 0 || index >= n){
					printf("chi so khong hop le!!! \n");
					break;
				}
				for(int i = index;i < n -1;i++){
					arr[i] = arr[i+1];
				}
				n--;
				printf("da xoa phan tu tai chi so %d \n",index);
				break;
			case 7:	
				if(n == 0){
				printf("mang rong");
				break;
				}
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
				printf("mang sau sap xep: \n");
				for(int i = 0; i < n;i++){
					printf("arr[%d] = %d\n",i,arr[i]);
				}
				printf("\n");
				break;
			}
				}	
			}

					
					
					

				
	
	


