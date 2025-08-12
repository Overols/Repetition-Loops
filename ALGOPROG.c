#include <stdio.h>

int main(){
	//3200 3100 DOR ... 100
	int angka;
	scanf("%d", &angka);
	while(angka >= 100){
		if (angka % 1000 == 0){
			printf ("DOR ");
		} else{
			printf("%d ", angka);
		}
		angka = angka - 100;
	}
	return 0;
}