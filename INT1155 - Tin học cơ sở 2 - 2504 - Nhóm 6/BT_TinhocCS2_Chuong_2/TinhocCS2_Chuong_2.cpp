#include <stdio.h>
#define MAX 100
int main(){
	//Bai 1
	char Name[50], age; 
	int number, n = 0, sum1 = 0, value, age2, num1, num2, sum2, hieu, tich, choice, num3, sum3 = 0, tb, dem = 0;
	int a[MAX];
	printf ("Moi ban nhap vao ten cua ban:");
	scanf("%s", &Name);
	printf ("Moi ban nhap vao tuoi: ");
	scanf("%s", &age); 
	printf ("Ten cua ban la %s, ban %s tuoi", Name, age);
	
	//Bai 2
	printf ("Moi ban nhap vao so nguyen: ");
	scanf("%d", &number);
	if(number % 2 == 0){
		printf ("So %d la so chan.", number);
	} else {
		printf ("So %d la so le.", number);
	} 
	 
	//Bai 3
	printf ("Moi ban nhap vao so luong phan tu trong day:  ");
	scanf("%d", &n);
	for(int i = 0; i < n; i++){
		printf ("Moi ban nhap lan luot gia tri cho tung phan tu: ");
		scanf("%d", &a[i]);
	}
	for(int i = 0; i < n; i++){
		if (a[i] % 2 != 0){
			sum1 += a[i];
		}
	}
	printf ("Tong cua cac so le trong day ban da nhap la: %d", sum1);
	
	//Bai 4
	printf("Moi ban nhap vao do tuoi cua ban than: ");
	scanf ("%d", &age2);
	if (age2 > 60){
		printf ("Nguoi cao tuoi");
	} else if (age2 > 18){
		printf ("Nguoi lon");
	} else if (age2 > 13){
		printf ("Thanh thieu nien");
	} else {
		printf ("Tre em");
	}
	
	//Bai 5
	do{
		printf ("\n+------------MENU------------+\n");
		printf ("|1. Tinh tong hai so         |\n");
		printf ("|2. Tinh hieu hai so         |\n");
		printf ("|3. Tinh tich hai so         |\n");
		printf ("|4. Thoat                    |\n");
		printf ("+----------------------------+\n");
		printf ("Moi ban nhao vao lua chon cua ban: ");
		scanf ("%d", &choice);
		
		switch(choice){
			case 1:
				printf ("Moi ban nhap vao so dau tien: ");
				scanf ("%d", &num1);
				printf ("Moi ban nhap vao so thu hai: ");
				scanf ("%d", &num2);
				sum2 = num1 + num2;
				printf ("Tong cua hai so la: %d", sum2);
				break;
				
			case 2:
				printf ("Moi ban nhap vao so dau tien: ");
				scanf ("%d", &num1);
				printf ("Moi ban nhap vao so thu hai: ");
				scanf ("%d", &num2);
				hieu = num1 - num2;
				printf ("Hieu cua hai so la: %d", hieu);
				break;
			
			case 3:
				printf ("Moi ban nhap vao so dau tien: ");
				scanf ("%d", &num1);
				printf ("Moi ban nhap vao so thu hai: ");
				scanf ("%d", &num2);
				tich = num1 * num2;
				printf ("Tich cua hai so la: %d", tich);
				break;
			
			default:
				printf ("Loi");
				break;
		}
	} while (choice < 0 || choice > 3);
	
	//Bai 6
	do{
		printf ("Moi ban nhap vao so (nhap 0 de dung): ");
		scanf("%d", &num3);
		sum3 += num3;
		dem++;
		if (num3 == 0){
			break;
		}
	} while (num3 == 0);
	tb = sum3 / dem;
	printf ("Tong cua day so ban da nhap la: %d", sum3);
	printf ("Trung binh cua day so ban da nhap la: %d", tb);
	
	return 0;
} 
