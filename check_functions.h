//Мамоненкова
#ifndef CHECK_FUNCTIONS_H
#define CHECK_FUNCTIONS_H

#include <iostream>
#include <string>
#include <limits>
#include <cctype>

using namespace std;

// Проверка, является ли строка целым числом в диапазоне [minV, maxV]
bool isValidInt(const string& input, int minV, int maxV) {
    if (input.empty()) return false;
    
    int start = 0;
    if (input[0] == '-') start = 1;
    
    for (int i = start; i < (int)input.length(); i++) {
        if (!isdigit(input[i])) return false;
    }
    
    int val = stoi(input);
    return (val >= minV && val <= maxV);
}

// Ввод целого числа с проверкой
int enterInt(const string& prompt, int minV = numeric_limits<int>::min(), 
             int maxV = numeric_limits<int>::max()) {
    string input;
    while (true) {
        cout << prompt;
        getline(cin, input);
        if (isValidInt(input, minV, maxV)) {
            return stoi(input);
        }
        cout << "Ошибка! Введите целое число от " << minV << " до " << maxV << ": ";
    }
}

// Проверка непустой строки
bool isValidString(const string& input) {
    return !input.empty();
}

// Ввод строки (непустой)
string enterString(const string& prompt) {
    string input;
    while (true) {
        cout << prompt;
        getline(cin, input);
        if (isValidString(input)) {
            return input;
        }
        cout << "Ошибка! Строка не может быть пустой.\n";
    }
}

#endif