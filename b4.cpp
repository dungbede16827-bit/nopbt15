#include<stdio.h>
#include<string.h>
#define MAX 100
	struct Date {
		int day;
		int month ;
		int year;
	};
	struct order {
		char orderCode[10];
		char NameOder[30];
		struct Date Oder1;
		float Money;
		char status[20];
		
	};
	
	struct order menu[MAX];
	
	struct order temp;
	
	int size=0;
	char key[20];
	void insret() {
		
	if(size >= MAX) {
		printf("Don hang da day khong them duoc nua !!! \n");
		return;
	}
	int i = size;
	printf("Don Hang \n");
	
	printf("Nhap ma don hang :  \n" );
	fgets(menu[i].orderCode,sizeof(menu[i].orderCode),stdin);
	menu[i].orderCode[strcspn(menu[i].orderCode,"\n")]='\0';
	
	printf("Nhap ten don hang  : \n");
	fgets(menu[i].NameOder,sizeof(menu[i].NameOder),stdin);
	menu[i].NameOder[strcspn(menu[i].NameOder,"\n")]='\0';
	
	printf("ngay dat hang (DD/MM/YY) : \n");
	scanf("%d %d %d",&menu[i].Oder1.day,&menu[i].Oder1.month,&menu[i].Oder1.year);
	while(getchar() != '\n');
	
	printf(" nhap don gia :  \n");
	scanf("%f",&menu[i].Money);
	while(getchar() != '\n');
	
	printf("Nhap trang thai don hang (Ðang xu lý, Ðã giao, Huy)  : \n");
	fgets(menu[i].status,sizeof(menu[i].status),stdin);
	menu[i].status[strcspn(menu[i].status,"\n")]='\0';
	
	printf("Nhap thanh cong !!! \n");
	
	}
	void printOder() {
		if(size==0) {
			printf("Chua co don hang de hien thi... !! \n");
			return ;
		}
		printf("___________Hien thi Thong tin don Hang________ \n ");
		for(int i = 0 ; i <size ; i++) {
			printf("============================================================================ \n");
			printf("|MVD: %-10s  | TenDon : %-10s | NDH : %d %d %d | Gia Tien : %-9f | \n",menu[i].orderCode,menu[i].NameOder,menu[i].Oder1.day,menu[i].Oder1.month,
			menu[i].Oder1.year,menu[i].Money);
			printf("============================================================================ \n");
			printf("/n");
		}
	}
	void  information() {
	
	printf("nhap ma don hang can cap nhat : \n ");
	fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';
	
	int found = -1 ;
	
		for( int i = 0  ;i<size;i++) {
			if(strcmp(menu[i].orderCode,key)==0) {
			found = i;			

	printf("Nhap trang thai moi : \n ");
	fgets(menu[i].status,sizeof(menu[i].status), stdin);
	menu[i].status[strcspn(menu[i].status,"\n")]='\0';
	
	
	
	printf("Cap nhat thanh cong trang thai don hang \n");
	
	return;
			}
		}
		if(found == -1) {
			printf("khong tim thay don hang !!! \n ");
		}
			
	}
	
	void deleteContact() {
			// tao bien co / vong lap for i < size  cho = gan lai co / khong tim thay / dich phan sau len 1 buoc i = found ; i < size-1 [i = i+1 size-- print
		int found = -1;
		for( int i = 0  ;i<size;i++) {
			if(strcmp(menu[i].orderCode,key)==0) {
				 found=i;
			}
		}
		if(found == -1) {
			printf("khong tim thay sinh vien !!! \n ");
			return;
		}
		for(int i = found ; i < size-1 ; i++) {
			menu[i] = menu[i +1 ];
			
		}
		size--;
		printf("xoa sv thanh cong ... \n ");
	}
	
	void sortByTotalAscending() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].Money > menu[j].Money) {
                struct order temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    printf("Sap xep tang dan theo tong tien thanh cong!\n");
}
	void sortByTotalDescending() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].Money < menu[j].Money) {
                struct order temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    printf("Sap xep giam dan theo tong tien thanh cong!\n");
}

	void searchID () {
		printf("Nhap ma don hang can tim: ");
    	fgets(key, sizeof(key), stdin);
    	key[strcspn(key, "\n")] = '\0';

		int found = 0; 
		
	
		
		for (int i = 0 ; i <size ; i++) {
			if(strcmp(menu[i].orderCode,key)==0) {
			printf("Thong tin don hang tim thay:\n");
            printf("|MVD: %-10s  | TenDon : %-10s | NDH : %d %d %d | Gia Tien : %-9f | \n",menu[i].orderCode,menu[i].NameOder,menu[i].Oder1.day,menu[i].Oder1.month,
			menu[i].Oder1.year,menu[i].Money);
            found = 1;
            break;
			}
		}
		if(!found) {
        printf("Khong tim thay don hang nao co co ID %s\n", searchID);
	}
		
	}


int main() {
	
int choice;	
	while(1) {
		printf("1.Nhap thong tin don hang \n");
		printf("2.Hien thi thong tin don hang \n");
		printf("3.Cap nhat trang thai don hang \n");
		printf("4.Xoa don hang theo ma don hang \n");
		printf("5.Sap xep don hang theo tong tien \n");
		printf("6.Tim kiem don hang theo ma don hang \n");
		printf("7. thoat \n");
		
		printf("Moi ban nhap vao lua chon : \n");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1:
				
				printf("nhap so don hang cua ban : \n");
				scanf("%d",&size);
				getchar();		
				for(int i = 0 ; i<size ; i++) {
					insret();
				}
				break;
			case 2:
				printOder();
				break;
			case 3:
				information();
				break;
			case 4:
				deleteContact();
				break;
			case 5:
				int choice;
					printf("1. Tang dan\n2. Giam dan\nChon kieu sap xep: ");
					scanf("%d", &choice);
					getchar();
					if(choice == 1) sortByTotalAscending();
					else if(choice == 2) sortByTotalDescending();
					else printf("Lua chon khong hop le!\n");
				break;
				case 6:
					searchID ();
				break;
				case 7:
					printf("Thoat chuong trinh !!! ");
					return 0;
				break;

		}
		
		
	}
	
	return 0;
}
