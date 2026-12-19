

#include <cctype>
#include <format>
#include "Lexer.h"
#include <stdexcept>


static bool IsSpace(const char& symbol) {

	if (symbol == ' ' || symbol == '\t' || symbol == '\n') {
	
		return true;
	}
	else {
	
		return false;
	
	}
}

bool OneFrom(const string Sym) {

	if ((Sym) == "*" ||
	 (Sym) == "/" ||
	(Sym) == "+" ||
		(Sym) == "-" || (Sym) == "^") {
	
		return true;
	}
	else {
			
		return false;
	}


}

bool IsDigit(const char& symbol) {

	if (symbol >= '0' && symbol <= '9') {
	
		return true;
	}
	else {
	
		return false;
	}
	
}
ostream& operator << (ostream& os, const Token& TOKEN) {

	cout << TOKEN.Symbol << endl;

	return os;
}

vector<Token> StringTokenCut(const string& text) {
	vector<Token> Vector;
	int i = 0;
	Token PutInVector;
	while ( i < text.length()) {

		if (IsSpace(text[i]) == true) {
			i++;
			continue;

		}
		else if (IsSpace(text[i]) == false && IsDigit(text[i]) == true ) {
			string TempLine = "";
			while (i < text.length() && (IsDigit(text[i]) == true || text[i] == '.')) {
			
				PutInVector.Symbol += text[i];
				i++;
				
			}
			PutInVector.TokenType = TokenInfo::NUMBER;
			Vector.push_back(PutInVector);
			PutInVector.Symbol = "";
			PutInVector.TokenType = TokenInfo::NONE;
		}
		else if (IsSpace(text[i]) == false && IsDigit(text[i]) == false) {

			switch (text[i]) {

			case('+'):
				PutInVector.TokenType = TokenInfo::PLUS;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;

			case('-'):
				if ((Vector.empty() || Vector.back().TokenType == TokenInfo::NONE) || Vector.back().TokenType == TokenInfo::LPAR 
					|| 
					OneFrom(Vector.back().Symbol) || Vector.back().TokenType == TokenInfo::NEG) {
				
					PutInVector.TokenType = TokenInfo::NEG;
					PutInVector.Symbol = text[i];
					Vector.push_back(PutInVector);
					

				}
				else {
					PutInVector.TokenType = TokenInfo::MINUS;
					PutInVector.Symbol = text[i];
					Vector.push_back(PutInVector);
					
				}
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;


			case('*'):
				PutInVector.TokenType = TokenInfo::MULTIPLY;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;


			case('/'):
				PutInVector.TokenType = TokenInfo::DEVIDE;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;

			case('('):
				PutInVector.TokenType = TokenInfo::LPAR;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;

			case(')'):
				PutInVector.TokenType = TokenInfo::RPAR;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;

			case('='):
				PutInVector.TokenType = TokenInfo::EQ;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;
			case('^'):
				PutInVector.TokenType = TokenInfo::POW;
				PutInVector.Symbol = text[i];
				Vector.push_back(PutInVector);
				PutInVector.Symbol = "";
				PutInVector.TokenType = TokenInfo::NONE;
				i++;
				break;

			default:
				throw runtime_error(format("Undetecrable symbol '{}' on position {}! Recalculate " , text[i] , i + 1));
			}
		
		}
	
	
		
	}

	return Vector;
}