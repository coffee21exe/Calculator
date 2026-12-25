#include <iostream>
#include <vector>
#include <cctype>
#include "Parcer.h"
#include "PolishLine.h"
#include "IntToDouble.h"
#include "POW_function.h"

MainStackNumbers::MainStackNumbers() : Size(2), CurrentItems(0), TopIndex(-1) {
	data = new double[Size];
}

MainStackNumbers::~MainStackNumbers() {
	delete[] data;
}

void MainStackNumbers::PushStackN(const double& DATA) {
    if (CurrentItems == Size) {
        double* newArray = new double[Size * 2];
        for (int i = 0; i < Size; i++) {
            newArray[i] = data[i];
        }
        Size *= 2;
        delete[] data;
        data = newArray;
    }

    TopIndex += 1;
    CurrentItems += 1;
    data[TopIndex] = DATA;
}

void MainStackNumbers::PopStackN() {
    data[TopIndex] = double();
    TopIndex -= 1;
    CurrentItems -= 1;
}
int MainStackNumbers::CountAmount() const {

    return CurrentItems;

}

double& MainStackNumbers::TopStackN() {
    return data[TopIndex];
}

bool MainStackNumbers::IsEmptyStackN() const {
    return TopIndex == -1;
}
//////////////////////////////////////////////////
double GettingFinalEquation(vector<Token>& V) {

	MainStackNumbers Result;

	for (int i = 0; i < V.size(); i++) {
        
		if (IsDigit((V[i].Symbol)[0]) == true) {
		    
            double Temp = 0.0;

            Temp = FromStringToDouble(V[i].Symbol);

            Result.PushStackN(Temp);

		}
        if (V[i].TokenType == TokenInfo::NEG){
            double one = Result.TopStackN();
            Result.PopStackN();
            double MidMean = -one;
	        Result.PushStackN(MidMean);
            continue;
        }
        if (OneFrom(V[i].Symbol) == true) {
            if (!(Result.CountAmount() >= 2)) {

                throw ("Mistake. Not enought operands for counting. Recalculate");

            }
            
            double one = 0.0;
            double two = 0.0;
            double MidMean = 0.0;
            
            
            one = Result.TopStackN();
            Result.PopStackN();
            two = Result.TopStackN();
            Result.PopStackN();
            
            if (V[i].Symbol == "+") {
                
                MidMean = one + two;
                Result.PushStackN(MidMean);
            
            }
            if (V[i].Symbol == "-") {
                
                MidMean = two - one;
                Result.PushStackN(MidMean);

            }
            if (V[i].Symbol == "*") {
                
                MidMean = one * two;
                Result.PushStackN(MidMean);

            }
            if (V[i].Symbol == "/") {
                
                if (one == 0.0) {
                
                    throw ("Dividing by zero is forbidden!");

                }
                MidMean = two / one;
                Result.PushStackN(MidMean);

            }
            if (V[i].Symbol == "^") {
                
               
               MidMean = POW_function(two, one);
               Result.PushStackN(MidMean);
                
            }
        
        }

	}
    if (Result.CountAmount() != 1) {
    
        throw ("One operator or operand was skipped! Recalculate");
    
    }
    return Result.TopStackN();
}