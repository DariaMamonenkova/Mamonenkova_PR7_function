//Мамоненкова
#include <iostream>
#include <map>
#include <cstdlib>
#include <ctime>
#include "check_functions.h"
#include "main_functions.h"

using namespace std;


void problem1() {
    cout << "\n--- ЗАДАНИЕ 1 ---\n";
    cout << "a) Удаление повторяющихся слов\n";
    cout << "b) Подсчёт количества слов\n\n";
    
    // Часть а) - работа с string
    string s = enterString("Введите строку для задания a): ");
    cout << "\nИсходная строка: \"" << s << "\"\n";
    process(s);
    cout << "После удаления повторов: \"" << s << "\"\n";
    
    // Часть б) - работа с char*
    char str[1024];
    cout << "\nВведите строку для задания b): ";
    cin.getline(str, 1024);
    int wordCount = 0;
    process(str, wordCount);
    cout << "Количество слов в строке: " << wordCount << endl;
}

void problem2() {
    cout << "\n--- ЗАДАНИЕ 2 ---\n";
    cout << "Разные пространства имён\n\n";
    
    string s1 = enterString("Введите строку для пространства имён 1 (для удаления повторов): ");
    cout << "\nИсходная строка: \"" << s1 << "\"\n";
    StringOps1::process(s1);
    cout << "После обработки: \"" << s1 << "\"\n";
    
    string s2 = enterString("\nВведите строку для пространства имён 2 (для подсчёта слов): ");
    int wordCount = 0;
    StringOps2::process(s2, wordCount);
    cout << "Количество слов: " << wordCount << endl;
}

void problem3() {
    cout << "\n--- ЗАДАНИЕ 3 ---\n";
    cout << "Шаблонная функция: произведение элементов массива\n\n";
    
    int size = enterInt("Введите размер массива: ", 1, 20);
    
    // Массив int
    int* intArr = new int[size];
    cout << "\nМассив int: ";
    for (int i = 0; i < size; ++i) {
        intArr[i] = rand() % 20 - 5;
        cout << intArr[i] << " ";
    }
    cout << endl;
    cout << "Произведение элементов int: " << productOfArray(intArr, (size_t)size) << endl;
    delete[] intArr;
    
    // Массив double
    double* doubleArr = new double[size];
    cout << "\nМассив double: ";
    for (int i = 0; i < size; ++i) {
        doubleArr[i] = (rand() % 100) / 10.0 - 5.0;
        cout << doubleArr[i] << " ";
    }
    cout << endl;
    cout << "Произведение элементов double: " << productOfArray(doubleArr, (size_t)size) << endl;
    delete[] doubleArr;
}

void problem4() {
    cout << "\n--- ЗАДАНИЕ 4 ---\n";
    cout << "Рекурсивная функция: n-е число Каталана\n\n";
    
    int n = enterInt("Введите n (0-20): ", 0, 20);
    unsigned long long result = catalanNumber(n);
    cout << "C(" << n << ") = " << result << endl;
    
    cout << "\nПервые 10 чисел Каталана:\n";
    for (int i = 0; i <= 10; ++i) {
        cout << "C(" << i << ") = " << catalanNumber(i) << endl;
    }
}

void problem5() {
    cout << "\n--- ЗАДАНИЕ 5 ---\n";
    cout << "Лямбда-функция: элементы, большие среднего значения\n\n";
    
    int size = enterInt("Введите размер массива: ", 1, 50);
    int* arr = new int[size];
    
    cout << "\nИсходный массив: ";
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % 100;
        cout << arr[i] << " ";
    }
    cout << endl;
    
    int* result = nullptr;
    size_t resultSize = 0;
    filterGreaterThanAverage(arr, (size_t)size, result, resultSize);
    
    cout << "\nЭлементы, большие среднего значения: ";
    if (resultSize > 0) {
        for (size_t i = 0; i < resultSize; ++i) {
            cout << result[i] << " ";
        }
        delete[] result;
    } else {
        cout << "нет таких элементов";
    }
    cout << endl;
    
    delete[] arr;
}

//МЕНЮ

struct MenuItem {
    string title;
    void (*action)();
};

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    
    map<int, MenuItem> menu = {
        {1, {"Перегрузка функций", problem1}},
        {2, {"Пространства имён", problem2}},
        {3, {"Шаблонная функция (произведение)", problem3}},
        {4, {"Рекурсия (числа Каталана)", problem4}},
        {5, {"Лямбда-функция", problem5}}

    };
    
    int choice = 0;
    while (true) {
        cout << "\nМеню:\n";

        for (const auto& item : menu) {
            cout << "Task " << item.first << ". " << item.second.title << endl;
        }

        cout << "0. Exit\n";
        
        choice = enterInt("Введите номер пункта: ", 0, 5);
        
        if (choice == 0) {
            cout << "\n© 2026 Мамоненкова Д.Д.\n";
            break;
        }
        
        if (menu.find(choice) != menu.end()) {
            menu[choice].action();
        } else {
            cout << "Некорректный ввод.\n";
        }
    }
    
    return 0;
}
