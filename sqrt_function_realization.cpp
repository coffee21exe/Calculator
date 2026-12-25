#include "SQRT.h"

double Sqrt_function(double Main) {
	double Epsilon = 0.01;
	
	if (Main >= 1) {
		double Left = 0;
		double Right = Main;
		double Mid = (Right + Left) / 2;
		while (Left < Right) {

			if (abs(Main - Mid * Mid) <= Epsilon) {

				return Mid;

			}
			if (Mid * Mid > Main) {

				Right = Mid;

			}
			if (Mid * Mid < Main) {

				Left = Mid;

			}

			Mid = (Right + Left) / 2;
		}
	}
	else {
		double Left = Main;
		double Right = 1;
		double Mid = (Right + Left) / 2;
		while (Left < Right) {

			if (abs(Main - Mid * Mid) <= Epsilon) {

				return Mid;

			}
			if (Mid * Mid > Main) {

				Right = Mid;

			}
			if (Mid * Mid < Main) {

				Left = Mid;

			}

			Mid = (Right + Left) / 2;
		}
	
	}
}