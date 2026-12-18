
#include <string>
#include <vector>
#include <iostream>
#include "C:\Users\yegor\source\repos\Calculator\Lexer.h"
#include "C:\Users\yegor\source\repos\Calculator\IntToDouble.h"
using namespace std;



double FromStringToDouble(string& STRING) {

	double result = 0.0;
	bool Negative = false;
	bool dot = false;
	double Fracteon = 0.1;
	
	for (int i = 0; i < STRING.size(); i++) {
		char Temp = STRING[i];
		int Temp1 = 0;
		if (Temp == '-') {
		
			Negative = true;
			continue;
		}
		if (Temp == '.' || Temp == ',') {
		
			dot = true;
			continue;
		}
		else{
		
			Temp1 = Temp - '0';
		
		}
		if (dot == false) {
		
			result = result * 10 + Temp1;

		}
		else {
		
			result = result + Fracteon * Temp1;
			Fracteon *= 0.1;
		}
	
	}
	if (Negative == true) {
	
		return (-result);
	
	}
	else   {
	
		return result;

	}
}