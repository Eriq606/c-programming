#include <stdio.h>

double absolute(double x){
	if(x < 0.0) return -x;
	return x;
}

double power(double x, double n){
	if(n == 0.0) return 1.0;
	double final;
	double abs_power = absolute(n);
	for(final = x; abs_power > 1.0; abs_power--) final *= x;
	if(n < 0.0) return 1.0/final;
	return final;
}

main(){
	printf("%.1f\n", absolute(-5.0));
	printf("%f\n", power(2.0, -5.0));
}
