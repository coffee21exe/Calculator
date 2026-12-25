

#include <iostream>
#include <string>
#include <vector>
#include "Lexer.h" 
#include "Parcer.h" 
#include "IntToDouble.h" 
#include "PolishLine.h" 
#include "clocale" 
#include "POW_function.h" 
#include "SQRT.h" 
using namespace std;

int main()

{

        setlocale(LC_ALL, "Russian");
        while (true) {
            try {
                cout << "\n";
                cout << "Введите выражение для вычисления:";
                string temp;
                double TempDouble = 0.0;
                getline(cin, temp);
                vector<Token> V;
                V = StringTokenCut(temp);
                V = PolStringBack(V);
                TempDouble = GettingFinalEquation(V);
                cout << "\n";
                cout << TempDouble;
            }
            catch (const char* message)
            {

                cout << message;

            }
  }

}

