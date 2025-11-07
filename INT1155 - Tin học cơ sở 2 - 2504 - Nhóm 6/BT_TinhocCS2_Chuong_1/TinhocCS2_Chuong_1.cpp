#include <stdio.h>
#include <string.h>
#include <math.h>
int main(){
	//Bai 1
	int a;
	float b;
	char c;
	printf ("Moi ban nhap vao mot so: ");
	scanf ("%d", &a);
	printf ("%d", a);
	
	printf ("Moi ban nhap vao mot nguyen: ");
	scanf ("%f", &b);
	printf ("%f", b);
	
	printf ("Moi ban nhap vao mot ky tu: ");
	scanf ("%c", &c);
	printf ("%c", c);
	
	//Bai 2
	int x, y;
	printf ("Moi ban nhap vao gia tri cho x: ");
	scanf("%d", &x);
	printf ("Moi ban nhap vao gia tri cho y: ");
	scanf("%d", &y);
	
	printf ("Tong cua hai so %d va %d la: %d", x, y, x + y);
	printf ("Hieu cua hai so %d va %d la: %d", x, y, x - y);
	printf ("Tich cua hai so %d va %d la: %d", x, y, x * y);
	printf ("Thuong cua hai so %d va %d la: %d", x, y, x / y);
	
	if (x > y){
		printf ("X lon hon y");
	} else if (x < y){
		printf ("x nho hon y");
	} else {
		printf ("x va y bang nhau");
	}
	
	
	//Bai 3
	int a1, b1;
	printf ("Moi ban nhap vao gia tri cho a: ");
	scanf("%d", &a1);
	printf ("Moi ban nhap vao gia tri cho b: ");
	scanf("%d", &b1);
	
	if (a1 > 0 && b1 > b){
		printf ("Ca a va b deu lon hon 0");
	} else if (a1 % 2 == 0 || b1 % 2 == 0){
		printf ("La so chan.");
	}
	
	//Bai 4 
	int x1;
	printf ("Moi ban nhap vao gia tri cho x: ");
	scanf("%d", &x1);
	
	printf ("Can bac 2 cua %d la: %d", x1, sqrt(x1));
	printf ("Luy thua bac 3 cua %d la: %d", x1, pow(x1, 3));
	
	//Bai 6
	int x2;
	printf ("Moi ban nhap vao gia tri cho x: ");
	scanf("%d", &x2);
	x--;
	printf ("Gia tri cua x sau khi su dung x-- : %d", x2);
	x++;
	x++;
	printf ("Gia tri cua x sau khi su dung x++ : %d", x2);
	
	return 0;
	
}
