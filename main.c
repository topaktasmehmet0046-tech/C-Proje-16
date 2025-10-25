#include <stdio.h>
#include <math.h>

int main()
{
	float cap , yaricap , cevre , alan;
	
	printf("Cemberin/Dairenin Yaricapini Giriniz: ");
	scanf("%f", &yaricap);
	
	cap = 2 * yaricap;
	cevre = 2 * M_PI * yaricap;
	alan = M_PI * (yaricap * yaricap);
	
	printf("Dairenin/Cemberin Capi: %.5f\n", cap);
	printf("Dairenin/Cemberin Cevresi: %.5f\n", cevre);
	printf("Dairenin/Cemberin Alani: %.5f", alan);
	
	return 0;
}