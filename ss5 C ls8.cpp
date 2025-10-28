#include <stdio.h>
int main() {
	int a;
	printf("met khoi nuoc : ");
	scanf("%d",&a);
	float gia_tien = 0;
	
	if( a<=10) {
		gia_tien= a*6000;
	} else if ( 11<=a && a<= 20) {
		gia_tien= 10*6000 +(a - 10)*7000 ;
	} else if (21 <= a && a<=30) {
		gia_tien= 10 *6000 +10*7000 + (a-20) *8500;
	} else if (a>30) {
		gia_tien = 10*6000 +10*7000 + 10 *8500 +(a-30)*10000;
	}
	printf("gia tien :%.0f VND\n",gia_tien);
}
