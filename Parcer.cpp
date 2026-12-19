#include "Parcer.h"

MainStack::MainStack() : Size(2), CurrentItems(0), TopIndex(-1) {
    data = new Token[Size];
}

MainStack::~MainStack() {
    delete[] data;
}

void MainStack::PushStack(const Token& DATA) {
    if (CurrentItems == Size) {
        Token* newArray = new Token[Size * 2];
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

void MainStack::PopStack() {
    data[TopIndex] = Token();
    TopIndex -= 1;
    CurrentItems -= 1;
}

Token& MainStack::TopStack() {
    return data[TopIndex];
}

bool MainStack::IsEmptyStack() const {
    return TopIndex == -1;
}

int PriorityComeBack(const string Symbol , const Token Element) {
    if (Symbol == "*" || Symbol == "/") {
        return 2;
    }
    else if (Element.TokenType == TokenInfo::NEG) {

        return 3;

    }
    else if (Symbol == "+" || Symbol == "-") {
        return 1;
    }
    else if (Symbol == "^") {
    
        return 4;
        
    }
    
    return 0;
}

vector<Token> PolStringBack(const vector<Token>& V) {
    MainStack OperationsStack;
    vector<Token> NumbersStackFinal;

    for (int i = 0; i < V.size(); i++) {
        if (IsDigit((V[i].Symbol)[0])) {
            NumbersStackFinal.push_back(V[i]);
        }
        else if (V[i].Symbol == "(") {
            OperationsStack.PushStack(V[i]);
        }
        else if (V[i].Symbol == ")") {
            while (!OperationsStack.IsEmptyStack() && OperationsStack.TopStack().Symbol != "(") {
                NumbersStackFinal.push_back(OperationsStack.TopStack());
                OperationsStack.PopStack();
            }
            if (!OperationsStack.IsEmptyStack()) {
                OperationsStack.PopStack();
            }
        }
        else if (V[i].TokenType == TokenInfo::NEG) {
        
			OperationsStack.PushStack(V[i]);

        }
        else if ((V[i].Symbol == OperationsStack.TopStack().Symbol) && V[i].Symbol == "^") {
        
            OperationsStack.PushStack(V[i]);
            continue;

        }
        else if (OneFrom(V[i].Symbol)) {
            while (!OperationsStack.IsEmptyStack() && 
                   OperationsStack.TopStack().Symbol != "(" && 
                   PriorityComeBack(OperationsStack.TopStack().Symbol , OperationsStack.TopStack()) >= PriorityComeBack(V[i].Symbol , V[i])) {
                NumbersStackFinal.push_back(OperationsStack.TopStack());
                OperationsStack.PopStack();
            }
            OperationsStack.PushStack(V[i]);
        }

    }

    while (!OperationsStack.IsEmptyStack()) {
        NumbersStackFinal.push_back(OperationsStack.TopStack());
        OperationsStack.PopStack();
    }

    return NumbersStackFinal;
}