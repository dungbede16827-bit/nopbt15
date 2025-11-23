#include <stdio.h>
#include <string.h>
#define MAX 100

	struct Contact {
		char name[50];
		char phoneNumber[15];
		char email[50];
	};
int pos;
struct Contact contactList[MAX];
int size= 0;
char key[50];
void addNewContact() {
  if(size >= MAX) {
  	printf("Danh sach da day,khong the them !! \n");
  	return;
  }
	int i = size;
	printf("them sinh lien he moi \n");
	
	printf("nhap ten :  ");
	getchar() ;
	fgets(contactList[i].name, sizeof(contactList[i].name), stdin);
    contactList[i].name[strcspn(contactList[i].name, "\n")] = '\0';

 	printf("Nhap emal : \n");
    fgets(contactList[i].email, sizeof(contactList[i].email), stdin);
    contactList[i].email[strcspn(contactList[i].email, "\n")] = '\0';

    printf("Nhap so dien thoai: ");
    fgets(contactList[i].phoneNumber, sizeof(contactList[i].phoneNumber), stdin);
    contactList[i].phoneNumber[strcspn(contactList[i].phoneNumber, "\n")] = '\0';

    size++;

    printf("Them sinh vien thanh cong!\n");
	
	
}

 void printfContact() {
 	printf("__________________________________Tat ca cac lien he la________________________________________________ \n");
 	for(int i = 0 ; i < size ; i++) {
 		
 		printf("======================================================================================================= \n");
 		printf("|ID : %-3d |Name : %-8s  | Emaill : %-20s | SDT : %-20s  | \n",i+1,contactList[i].name,contactList[i].email,contactList[i].phoneNumber);
 		printf("======================================================================================================= \n");
	 }
 }
 void SearchName () {
 	// vong lap / strscmp(name = key nhap ) == printf return 
 	for(int i = 0 ; i < size ; i++) {
 		if(strcmp(contactList[i].name,key)==0) {
 			printf("da tim thay thong tin !! \n");
 			printf("|Name : %-8s  | Emaill : %-20s | SDT : %-20s  | \n",contactList[i].name,contactList[i].email,contactList[i].phoneNumber);
 			return;
		 }
 		printf("Khong tim thay tem /%s/ trong danh sach  .. \n",key);
 		}
 	
 }
 
 void deleteContact() {
 	// tao bien co / vong lap for i < size  cho = gan lai co / khong tim thay / dich phan sau len 1 buoc i = found ; i < size-1 [i = i+1 size-- print
 	
 	int found = -1;
 	
 	for(int i = 0 ; i < size ; i++ ) {
 		if(strcmp(contactList[i].name,key)==0) {
 			found = i;
		 }
	 }
	 if(found==-1) {
	 	printf("khong tim thay ten trong danh sach !!! \n");
 	return;
	 }
	 
	 for( int i = found ; i < size -1 ; i ++) {
	 	contactList[i] = contactList[i+1];
	 }
 	size--;
 	printf("xoa phan tu thanh cong !!! \n ");
 	
 }

int main () {
	int choice;
	
	while(1) {
		printf("_________MENU________________ \n");
		printf("1.them lien he moi \n");
		printf("2.hien thi tat ca lien he \n");
		printf("3.tim kiem theo ten  \n");
		printf("4.xoa lien he theo ten \n");
		
		printf("moi ban nhap lua chon : \n");
		scanf("%d",&choice);
		
		switch (choice) {
			case 1 : 
			addNewContact();
			break ;
			case 2 :
			printfContact(); 
			break ;			
			case 3 : 
			printf("moi ban nhap vao ten can tim ; ");
			scanf("%s",&key);
			SearchName();
			
			break ;			
			case 4 : 
			printf("moi ban nhap vao ten can xoa \n");
			scanf("%s",&key);
			void deleteContact();
			break ;			
			
			
		}
	}
	
	
	
	
	
	
	
	
	
	return 0;
}
