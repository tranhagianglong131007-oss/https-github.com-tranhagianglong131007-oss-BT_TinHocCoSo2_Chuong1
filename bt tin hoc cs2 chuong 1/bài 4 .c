#include <stdio.h>
#include <math.h>


int main() {
float x;


printf("Nhap vao mot so thuc x: ");
if (scanf("%f", &x) != 1) {
printf("Nhap khong hop le.\n");
return 1;
}


if (x < 0) {
printf("Khong the tinh can bac hai cua so am.\n");
} else {
printf("Can bac hai cua %.2f la: %.2f\n", x, sqrt(x));
}


printf("Luy thua bac 3 cua %.2f la: %.2f\n", x, pow(x, 3));


return 0;
}
