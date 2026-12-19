

#include <iostream>
#include <string>
#include <vector>
#include "Lexer.h" 
#include "Parcer.h" 
#include "IntToDouble.h" 
#include "PolishLine.h" 
using namespace std;

int main()
{
    string temp;
    double TempDouble = 0.0;
    getline(cin, temp);
    vector<Token> V;
    V = StringTokenCut(temp);
    V = PolStringBack(V);
    TempDouble = GettingFinalEquation(V);
    cout << TempDouble;
}

