#pragma once
#include "Lexer.h"
#include <vector>
#include <string>
#include <iostream>

using namespace std;

vector<Token> PolStringBack(const vector<Token>& V);
int PriorityComeBack(const string Symbol , const Token Element);

class MainStack {
private:
    Token* data;
    int Size;
    int CurrentItems;
    int TopIndex;

public:
    MainStack();
    ~MainStack();

    void PushStack(const Token& DATA);
    void PopStack();
    Token& TopStack();
    bool IsEmptyStack() const;
};