#include<stdio.h>
#include<string.h>
#define MAX 100

struct Date {
		int day;
		int month;
		int year;
};


struct Student {
	char id[20];
	char Name[50];
	struct Date birth ;
	char Address[50];
	char PhoneNumber[50];
};
	
	int size = 0;
	struct Student Student1[MAX];
	char key[50];
	void AddStudent () {
		if(size >= MAX) {
			printf("mang da day khong the them nua ... \n");
			return;
		}
		int i = size;
	printf("___________Nhap Thong tin sinh vien  _______________ \n",i+1);
	printf("nhap ma sinh vien : \n");
	fflush(stdin);
	fgets(Student1[i].id,sizeof(Student1[i].id),stdin);
	Student1[i].id[strcspn(Student1[i].id,"\n")]='\0';
	printf("Nhap Ho ten sinh vien : \n ");
	fgets(Student1[i].Name,sizeof(Student1[i].Name), stdin);
	Student1[i].Name[strcspn(Student1[i].Name,"\n")]='\0';
	printf("nhap ngay sinh (dd / mm / yy): \n ");
	scanf("%d %d %d",&Student1[i].birth.day,
						&Student1[i].birth.month,
						&Student1[i].birth.year);
	while(getchar() != '\n');
	
	printf("nhap dia chi : \n ");
	fgets(Student1[i].Address,sizeof(Student1[i].Address),stdin);
	Student1[i].Address[strcspn(Student1[i].Address,"\n")]='\0';
	printf("so dien thoai : \n "); 
	fgets(Student1[i].PhoneNumber,sizeof(Student1[i].PhoneNumber),stdin);
	Student1[i].PhoneNumber[strcspn(Student1[i].PhoneNumber,"\n")]='\0';
	
	size++;
	printf("them thanh cong lien he \n ");
	
	}
	
	void printStudent () {
	if(size==0) {
		printf("chua co gia tri trong mang.. vui long them vao !!\n");
		return;
	}
	
	printf("___________________________________Thong tin cua cac sinh vien________________________________________\n");
	for(int i = 0 ; i < size ; i++) {
	printf("======================================================================================================\n");
	printf("|Id : %-6s  | Name : %-30s |Date : %d / %d / %d  | Address : %-20s | Phone : %-11s  | \n ",Student1[i].id,Student1[i].Name,Student1[i].birth.day,Student1[i].birth.month,Student1[i].birth.year,Student1[i].Address,Student1[i].PhoneNumber);
	printf("===================================================================================================== \n");
	printf("/n");
	}		
	}
	void addStudentN () {
		if(size >= 100) {
			printf("da day danh sach khong the them nua !! \n");
			return ;
		}
		AddStudent();
		
	}
	void deleteContact() {
			// tao bien co / vong lap for i < size  cho = gan lai co / khong tim thay / dich phan sau len 1 buoc i = found ; i < size-1 [i = i+1 size-- print
		int found = -1;
		for( int i = 0  ;i<size;i++) {
			if(strcmp(Student1[i].id,key)==0) {
				 found=i;
			}
		}
		if(found == -1) {
			printf("khong tim thay sinh vien !!! \n ");
			return;
		}
		for(int i = found ; i < size-1 ; i++) {
			Student1[i] = Student1[i +1 ];
			
		}
		size--;
		printf("xoa phan tu thanh cong ... \n ");
	}
	void  information() {
	
	printf("nhap Id sinh vien can cap nhat : \n ");
	fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';
	
	int found = -1 ;
	
		for( int i = 0  ;i<size;i++) {
			if(strcmp(Student1[i].id,key)==0) {
			found = i;			

	printf("Nhap Ho ten sinh vien moi : \n ");
	fgets(Student1[i].Name,sizeof(Student1[i].Name), stdin);
	Student1[i].Name[strcspn(Student1[i].Name,"\n")]='\0';
	
	printf("nhap ngay sinh moi (dd / mm / yy): \n ");
	scanf("%d %d %d",&Student1[i].birth.day,
						&Student1[i].birth.month,
						&Student1[i].birth.year);
	while(getchar() != '\n');
	
	printf("nhap dia chi moi : \n ");
	fgets(Student1[i].Address,sizeof(Student1[i].Address),stdin);
	Student1[i].Address[strcspn(Student1[i].Address,"\n")]='\0';
	
	printf("so dien thoai moi : \n "); 
	fgets(Student1[i].PhoneNumber,sizeof(Student1[i].PhoneNumber),stdin);
	Student1[i].PhoneNumber[strcspn(Student1[i].PhoneNumber,"\n")]='\0';
	
	printf("Cap nhat thanh cong sinh vien");
	return;
			}
		}
		if(found == -1) {
			printf("khong tim thay sinh vien !!! \n ");
		}
			
	}
	
	void sortStudentsByName() {
		if(size ==0 ) {
			printf("mang rong khong co sinh vien !! ");
			return;
		}
		for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            
            if (strcmp(Student1[i].Name, Student1[j].Name) > 0) {
                
                struct Student temp = Student1[i];
                Student1[i] = Student1[j];
                Student1[j] = temp;
            }
        }
    }
    printf("Da sap xep sinh vien theo ho ten (A-Z) thanh cong!\n");
	}
		
	void searchID () {
		printf("Nhap ma sinh vien can tim: ");
    	fgets(key, sizeof(key), stdin);
    	key[strcspn(key, "\n")] = '\0';

		int found = 0; 
		
	
		
		for (int i = 0 ; i <size ; i++) {
			if(strcmp(Student1[i].id,key)==0) {
			printf("Thong tin sinh vien tim thay:\n");
            printf("ID: %s | Name: %s | DOB: %02d/%02d/%04d | Address: %s | Phone: %s\n",
                   Student1[i].id,
                   Student1[i].Name,
                   Student1[i].birth.day,
                   Student1[i].birth.month,
                   Student1[i].birth.year,
                   Student1[i].Address,
                   Student1[i].PhoneNumber);
            found = 1;
            break;
			}
		}
		if(!found) {
        printf("Khong tim thay sinh vien co ID %s\n", searchID);
	}
		
	}


int main () {
	
int choice ;
	
	while(1) {
		printf("_________________MENU___________________ \n ");
		printf("1.    nhap thong tin sinh vien \n ");
		printf("2.    hien thi thong tin sinh vien \n");
		printf("3.    them sinh vien vao cuoi danh sach \n");
		printf("4.    xoa sinh vien theo ma sinh vien  \n ");
		printf("5.    cap nhat thong tin  sinh vien theo ma sinh vien \n");
		printf("6.    sap xep sinh vien theo ho ten (A-Z) \n");
		printf("7.    Tim kiem sinh vien theo ma sinh vien \n");
		printf("8.    Thoat \n ");
		
		printf("Moi ban nhap vao lua chon cua minh : \n");
		scanf("%d",&choice);
		switch (choice) {
			case 1 :
				int n;
				printf("moi ban nhap so luong sinh vien can nhap : \n");
				scanf("%d",&n);
				for(int i = 0 ; i < n ; i++) {
					AddStudent();
				}
				break;
			case 2:
				printStudent();
				break;
			case 3 :
				addStudentN();
				break;
			case 4:
				printf("moi ban nhap ma sinh vien can xoa : \n");
				scanf("%s",&key);
				while(getchar()!='\n');
				deleteContact();
				
				break;
			case 5 :
				information();
				break;
			case 6:
				sortStudentsByName();
				break;
			case 7 :
				searchID ();
				break;
			case 8:
			printf("Thoat chuong trinh ... !!");
			return 0;
				break;
															
		}
		
	}
	
	
	return 0;
}
