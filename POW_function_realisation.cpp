
#include "POW_function.h"
using namespace std;


//Реализация функции возведения числа в степень:

double POW_function(const double base,const  int exponent) {

	if (exponent == 0 && base != 0) {
	
		return (1);

	}
	if (exponent == 1 && base != 0) {
	
		return (base);

	}
	if (exponent == -1 && base != 0) {
	
		return (1/base);

	}
	if (exponent <= 0 && base == 0) {

		throw ("Dividing by zero is forbidden! (pow function)");

	}
	
	


	if (exponent < 0) {
	
		return (1/(POW_function(base, -exponent)));
	
	}

	if (exponent % 2 == 0) {
	
		return (POW_function(base, exponent / 2) * POW_function(base, exponent / 2));
	
	}

	if (exponent % 2 != 0) {
	
		return (base * POW_function(base, exponent - 1));
	
	}



}