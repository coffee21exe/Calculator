#pragma once
using namespace std;
#include <string>
#include <vector>
#include <iostream>

enum class TokenInfo {

	NONE,
	NUMBER,
	PLUS,
	DEVIDE,
	MINUS,
	MULTIPLY,
	END,
	LPAR,
	RPAR,
	EQ,
	NEG,
	POW,


};

class Token {
public:
	TokenInfo TokenType = TokenInfo::NONE;

	string Symbol = "";

	
};


vector<Token> StringTokenCut(const string& text);

ostream& operator << (ostream& os, const Token& TOKEN);
static bool IsSpace(const char& symbol);
bool IsDigit(const char& symbol);

bool OneFrom(const string Sym);