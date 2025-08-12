#include <stdio.h>

int main(){
	long long int a = 0, b, t;
	int i;
	
	scanf("%lld", &t);
	for (i = 0; i < t; i++){
		scanf("%lld", &b);
		a+=b;
	} printf("%lld\n", a);
	
	return 0;
}
