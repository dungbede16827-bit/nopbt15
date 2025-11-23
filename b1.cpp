#include<stdio.h>
#define MAX 100
#include <string.h>
	struct Student {
		
		char name[50];
		int age;
		float grade;
		
	};
	struct Student Student1[MAX] ;
	int size=0;
	void inputStudent1() {
		printf("moi ban nhap so luong hoc sinh can nhap : \n");
		scanf("%d",&size);
		getchar();
		
		if(size <0 || size >= MAX) {
			printf("gia tri nhap khong hop le !! \n");
			return;
		}
		for(int i = 0 ; i< size ; i++) {
			printf("_______Hoc Sinh thu %d_________ \n ",i+1);
			printf("moi ban nhap vao ten hoc sinh : \n");
			fgets(Student1[i].name,sizeof(Student1[i].name),stdin);
			Student1[i].name[strcspn(Student1[i].name, "\n" )]= '\0';
			
			printf("moi ban nhap vao tuoi cua hoc sinh : \n");
			scanf("%d",&Student1[i].age);
			getchar();
			
			printf("moi ban nhap vao diem trung binh cua hoc sinh : \n");
			scanf("%f",&Student1[i].grade);
			getchar();
			
		}
		
		
	}
	
	void outPutStudent1() {
			printf("================================Danh Sach Hoc Sinh ============================================ \n");
			for(int i = 0 ; i < size ; i++) {
				
				printf("============================================================================================= \n");
				
				printf("||ID :  %-3d ||Name :   %-10s||Age :  %-3d ||Point  : %-6.2f || \n",i+1,Student1[i].name,Student1[i].age,Student1[i].grade);
				
				printf("============================================================================================= \n");
			}
		}
		float averageScore () {
			float average =0 ;
			for(int i = 0 ; i < size ; i++) {
				average += Student1[i].grade;
		
				
			}
				return(float) average/size;
		}

int main () {
	inputStudent1();
    outPutStudent1();

    if (size > 0) {
        printf("\nDiem trung binh cua tat ca hoc sinh la: %.2f\n", averageScore());
    }

	
	
	return 0;
}
