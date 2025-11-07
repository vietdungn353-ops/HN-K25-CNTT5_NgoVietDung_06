#include<stdio.h>
int main(){
	int size, choice;
	int arr[100];
	do{ 
		printf("\n1.  Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2.  In ra gia tri cac phan tu trong mang\n");
		printf("3.  In cac phan tu co chi so chan trong mang\n");
		printf("4.  In ra gia tri lon nhat cua cac phan tu trong mang\n");
		printf("5.  Them moi mot phan tu vao vi tri cu the\n");
		printf("6.  Xoa phan tu tai mot vi tri cu the\n");
		printf("7.  Sap xep mang theo thu tu giam dan\n");
		printf("8.  Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9.  In ra cac phan tu xuat hien dung 1 lan trong mang\n");
		printf("10. Tim va in cac cap phan tu trong mang co tong bang k\n");
		printf("11. Ket thuc chuong trinh\n");
		printf("Hay nhap lua chon cua ban :");
		scanf("%d", &choice);
		
		switch(choice){
			case 1 :
				printf("Hay nhap so luong phan tu : ");
				scanf("%d", &size);
				if(size==0){
					printf("Mang rong");
					continue ;
				}
				printf("Hay nhap gia tri tung phan tu cho mang :\n");
				for(int i =0; i<size; i++){
					printf("arr[%d] = ", i);
					scanf("%d", &arr[i]);
					}
			break ;
			case 2 :
				printf("Mang vua nhap la : ");
				for(int i =0; i<size; i++){
					printf("%d   ", arr[i]);
				}
			break ;
			case 3 :
				printf("Cac phan tu co chi so chan la : ");
				for(int i=0; i<size; i++){
					if(i%2==0){
						printf("%d  ", arr[i]);
					}
				}
			break;
			case 4 :{
				int max = 0;
				printf("Phan tu lon nhat trong mang la : ");
				for(int i = 0; i<size; i++){
					if(max<arr[i]){
						max = arr[i];
					}
				}
				printf("%d", max);
			break ;
			}	
			case 5 : {
				int index, value ;
				printf("Hay nhap vi tri ban muon them : ");
				scanf("%d", &index);
				printf("Hay nhap gia tri ban muon them : ");
				scanf("%d", &value);
				for(int i = size; i>index; i--){
					arr[i]=arr[i-1];
				}
				arr[index]=value;
				size++ ;
				printf("Mang vua cap nhat la : ");
				for(int i = 0; i<size; i++){
					printf("%d  ", arr[i]);
				}
			break ;
			}
			case 6 :{
				int index;
				printf("Hay nhap vi tri ban muon xoa : ");
				scanf("%d", &index);
				for(int i = index; i<size; i++){
					arr[i]=arr[i+1];
				}
				size--;
				printf("Mang vua cap nhat la : ");
				for(int i = 0; i<size; i++){
					printf("%d  ", arr[i]);
				}
			break ;
			}	
			case 7 : {
				int temp ;
				for(int i =0; i<size; i++){
					for(int j = i+1; j<size; j++){
						if(arr[i]<arr[j]){
							temp = arr[i];
							arr[i]=arr[j];
							arr[j]=temp;
						}
					}
				}
				printf("Mang vua cap nhat la : ");
				for(int i =0; i<size; i++){
					printf("%d  ", arr[i]);
				}		
			}
			break ;
			case 8 :{
				int temp, top, bot, mid, value ;
				for(int i =0; i<size; i++){
					for(int j = i+1; j<size; j++){
						if(arr[i]>arr[j]){
							temp = arr[i];
							arr[i]=arr[j];
							arr[j]=temp;
						}
					}
				}
				printf("Hay nhap gia tri can tim : ");
				scanf("%d", &value);
				int flag = -1;
				top = 0;
				bot = size -1 ;
				mid  ;
				while (top<=bot){
					mid = (bot + top)/2;
					if(arr[mid]= value){
						flag = mid;
						break ;	
					}else if(arr[mid]< value){
						top = mid + 1;
					}else{
						bot = mid - 1;
					}	
				}
				if(flag == -1){
					printf("Khong tim thay gia tri");
				}else{
					printf("Tim thay gia tri %d tai %d  ", value, flag);
				}
			break ;
			case 9 :{ 
				for(int i = 0; i<size; i++){
					int count = 0;
					for(int j=0; j<size; j++){
						if(arr[i]==arr[j]){
							count ++;
						}
					}if(count==1){
						printf("%d   ", arr[i]);
					}	
				}
			}
			break; 		
			}
		
				
		default : {
				printf("Du lieu khong hop le");
	}
	}			
	}while(choice != 11);
	
	return 0;
}
