#pragma once

#include "C:\Users\yegor\source\repos\Calculator\Parcer.h"
#include <vector>
#include <iostream>


class MainStackNumbers {
private:
    double* data;
    int Size;
    int CurrentItems;
    int TopIndex;

public:
    MainStackNumbers();
    ~MainStackNumbers();

    void PushStackN(const double& DATA);
    void PopStackN();
    double& TopStackN();
    bool IsEmptyStackN() const;
    int CountAmount() const;
};


double GettingFinalEquation(vector<Token>& V);

