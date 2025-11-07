#include <stdio.h>
#include <string.h>


int main() {
char str[100];

printf("Nhap vao mot chuoi ky tu: ");
fgets(str, sizeof(str), stdin);

str[strcspn(str, "\n")] = '\0';

printf("Do dai cua chuoi la: %lu\n", strlen(str));

if (strcmp(str, "hello") == 0) {
printf("Chuoi nhap vao giong 'hello'.\n");
} else {
printf("Chuoi nhap vao khong giong 'hello'.\n");
}


return 0;
}
