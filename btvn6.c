#include <stdio.h>
int main(){
	float Day, ChieuCao, DienTich;
	printf("Do dai canh day la: ");
	scanf("%f", &Day);
	printf("Chieu cao la: ");
	scanf("%f", &ChieuCao);
	DienTich = 0.5 * Day * ChieuCao;
	printf("Dien tich tam giac la: %.4f", DienTich);
	return 0;
}
