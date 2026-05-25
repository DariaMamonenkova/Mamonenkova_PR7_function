//Мамоненкова
#ifndef MAIN_FUNCTIONS_H
#define MAIN_FUNCTIONS_H

#include <iostream>
#include <string>
#include <cstring>

using namespace std;

// ЗАДАНИЕ 1a
// Удаляет повторяющиеся слова, оставляя только первое вхождение (string &)
void process(string& str) {
    if (str.empty()) return;
    
    string result = "";
    string words[100];      
    int uniqueCount = 0;    
    string word;
    
    for (int i = 0; i < (int)str.length(); i++) {
        if (str[i] == ' ') continue;
        
        // собираем слово
        word = "";
        while (i < (int)str.length() && str[i] != ' ') {
            word += str[i];
            i++;
        }
        
        // проверяем, было ли уже такое слово
        bool found = false;
        for (int j = 0; j < uniqueCount; j++) {
            if (words[j] == word) {
                found = true;
                break;
            }
        }
        
        // если слово новое - добавляем
        if (!found) {
            if (!result.empty()) result += " ";
            result += word;
            words[uniqueCount] = word;
            uniqueCount++;
        }
    }
    
    str = result;
}

// ЗАДАНИЕ 1b
// Подсчитывает количество слов в строке (char *)
void process(char* str, int& wordCount) {
    wordCount = 0;
    if (str == nullptr || strlen(str) == 0) return;
    
    bool inWord = false;
    
    for (int i = 0; i < (int)strlen(str); i++) {
        if (str[i] != ' ' && !inWord) {
            inWord = true;
            wordCount++;
        } else if (str[i] == ' ') {
            inWord = false;
        }
    }
}

// ЗАДАНИЕ 2

// Пространство имён 1. Удаление повторяющихся слов
namespace StringOps1 {
    void process(string& str) {
        if (str.empty()) return;
        
        string result = "";
        string words[100];
        int uniqueCount = 0;
        string word;
        
        for (int i = 0; i < (int)str.length(); i++) {
            if (str[i] == ' ') continue;
            
            word = "";
            while (i < (int)str.length() && str[i] != ' ') {
                word += str[i];
                i++;
            }
            
            bool found = false;
            for (int j = 0; j < uniqueCount; j++) {
                if (words[j] == word) {
                    found = true;
                    break;
                }
            }
            
            if (!found) {
                if (!result.empty()) result += " ";
                result += word;
                words[uniqueCount] = word;
                uniqueCount++;
            }
        }
        
        str = result;
    }
}

// Пространство имён 2. Подсчёт количества слов
namespace StringOps2 {
    void process(string& str, int& wordCount) {
        wordCount = 0;
        if (str.empty()) return;
        
        bool inWord = false;
        
        for (int i = 0; i < (int)str.length(); i++) {
            if (str[i] != ' ' && !inWord) {
                inWord = true;
                wordCount++;
            } else if (str[i] == ' ') {
                inWord = false;
            }
        }
    }
}

// ЗАДАНИЕ 3
// Шаблонная функция: произведение всех элементов массива
template <typename T>
T productOfArray(const T* arr, size_t size) {
    if (size == 0) return 0;
    T result = 1;
    for (size_t i = 0; i < size; i++) {
        result = result * arr[i];
    }
    return result;
}

// ЗАДАНИЕ 4
// Рекурсивная функция для вычисления n-го числа Каталана
unsigned long long catalanNumber(int n) {
    if (n < 0) return 0;
    if (n == 0 || n == 1) return 1;
    
    unsigned long long result = 0;
    for (int i = 0; i < n; i++) {
        result += catalanNumber(i) * catalanNumber(n - 1 - i);
    }
    return result;
}

// ЗАДАНИЕ 5
// Функция, возвращающая элементы массива, большие среднего значения с использованием лямбда-функции
void filterGreaterThanAverage(int* arr, size_t size, int*& result, size_t& resultSize) {
    if (size == 0) {
        result = nullptr;
        resultSize = 0;
        return;
    }
    
    // Вычисляем среднее арифметическое
    int sum = 0;
    for (size_t i = 0; i < size; i++) {
        sum += arr[i];
    }
    double average = (double)sum / size;
    
    // Лямбда-функция для проверки: больше ли элемент среднего
    auto isGreaterThanAverage = [average](int value) -> bool {
        return value > average;
    };
    
    // Подсчитываем количество подходящих элементов
    resultSize = 0;
    for (size_t i = 0; i < size; i++) {
        if (isGreaterThanAverage(arr[i])) {
            resultSize++;
        }
    }
    
    // Выделяем память и заполняем результат
    if (resultSize > 0) {
        result = new int[resultSize];
        size_t idx = 0;
        for (size_t i = 0; i < size; i++) {
            if (isGreaterThanAverage(arr[i])) {
                result[idx++] = arr[i];
            }
        }
    } else {
        result = nullptr;
    }
}

#endif