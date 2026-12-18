

#include <iostream>
#include <string>
#include <vector>
#include "C:\Users\yegor\source\repos\Calculator\Lexer.h" 
#include "C:\Users\yegor\source\repos\Calculator\Parcer.h" 
#include "C:\Users\yegor\source\repos\Calculator\IntToDouble.h" 
#include "C:\Users\yegor\source\repos\Calculator\PolishLine.h" 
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

