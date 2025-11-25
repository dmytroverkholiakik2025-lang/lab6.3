// Lab 6.3.cpp 
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

const int SIZE = 22;     // Розмір масиву
const int LOW = -10;     // Нижня межа
const int HIGH = 35;     // Верхня межа

// ЗВИЧАЙНІ ФУНКЦІЇ (для цілих чисел)

// Функція формування масиву випадковими числами
void CreateArray(int arr[]) {
    for (int i = 0; i < SIZE; i++) {
        arr[i] = LOW + rand() % (HIGH - LOW + 1);
    }
}

// Функція виведення масиву в рядок
void PrintArray(int arr[]) {
    for (int i = 0; i < SIZE; i++) {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}

// Функція пошуку найбільшого парного елемента (варіант 2)
int FindMaxEven(int arr[]) {
    int maxEven = 0;
    bool found = false;

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0) {  // Перевірка на парність
            if (!found || arr[i] > maxEven) {
                maxEven = arr[i];
                found = true;
            }
        }
    }

    return found ? maxEven : -1;  // Повертаємо -1, якщо парних елементів немає
}

// Функція пошуку індексу найбільшого парного елемента
int FindMaxEvenIndex(int arr[]) {
    int maxIndex = -1;

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0) {  // Перевірка на парність
            if (maxIndex == -1 || arr[i] > arr[maxIndex]) {
                maxIndex = i;
            }
        }
    }

    return maxIndex;
}

// ШАБЛОННІ ФУНКЦІЇ (універсальні для різних типів даних)

// Шаблонна функція формування масиву
template <typename T>
void CreateArrayTemplate(T arr[], int low, int high) {
    for (int i = 0; i < SIZE; i++) {
        arr[i] = static_cast<T>(low + rand() % (high - low + 1));
    }
}

// Шаблонна функція виведення масиву
template <typename T>
void PrintArrayTemplate(T arr[]) {
    for (int i = 0; i < SIZE; i++) {
        cout << setw(6) << arr[i];
    }
    cout << endl;
}

// Шаблонна функція пошуку найбільшого парного елемента
template <typename T>
T FindMaxEvenTemplate(T arr[]) {
    T maxEven = T();
    bool found = false;

    for (int i = 0; i < SIZE; i++) {
        if (static_cast<int>(arr[i]) % 2 == 0) {  // Перевірка на парність
            if (!found || arr[i] > maxEven) {
                maxEven = arr[i];
                found = true;
            }
        }
    }

    return found ? maxEven : T(-1);  // Повертаємо -1, якщо парних елементів немає
}

// Шаблонна функція пошуку індексу найбільшого парного елемента
template <typename T>
int FindMaxEvenIndexTemplate(T arr[]) {
    int maxIndex = -1;

    for (int i = 0; i < SIZE; i++) {
        if (static_cast<int>(arr[i]) % 2 == 0) {  // Перевірка на парність
            if (maxIndex == -1 || arr[i] > arr[maxIndex]) {
                maxIndex = i;
            }
        }
    }

    return maxIndex;
}

// Допоміжна функція для виведення парних елементів
void PrintEvenElements(int arr[]) {
    cout << "Парні елементи масиву: ";
    bool hasEven = false;
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0) {
            cout << arr[i] << " ";
            hasEven = true;
        }
    }
    if (!hasEven) {
        cout << "відсутні";
    }
    cout << endl;
}

// Головна функція
int main() {
    srand((unsigned)time(NULL));  // Ініціалізація генератора випадкових чисел

    cout << "=== ЛАБОРАТОРНА РОБОТА 6.3 ВАРІАНТ 2 ===" << endl;
    cout << "Пошук найбільшого парного елемента масиву" << endl << endl;

    // ТЕСТУВАННЯ ЗВИЧАЙНИХ ФУНКЦІЙ (цілі числа)
    cout << "--- ЗВИЧАЙНІ ФУНКЦІЇ (int) ---" << endl;

    int arrInt[SIZE];

    // Формування масиву
    CreateArray(arrInt);

    // Виведення початкового масиву
    cout << "Масив цілих чисел:" << endl;
    PrintArray(arrInt);

    // Виведення парних елементів
    PrintEvenElements(arrInt);

    // Пошук найбільшого парного елемента
    int maxEven = FindMaxEven(arrInt);
    int maxEvenIndex = FindMaxEvenIndex(arrInt);

    if (maxEvenIndex != -1) {
        cout << "Найбільший парний елемент: " << maxEven << endl;
        cout << "Його індекс: " << maxEvenIndex << endl;
    }
    else {
        cout << "Парних елементів у масиві не знайдено!" << endl;
    }
    cout << endl;

    // ТЕСТУВАННЯ ШАБЛОННИХ ФУНКЦІЙ
    cout << "--- ШАБЛОННІ ФУНКЦІЇ ---" << endl;

    // Для цілих чисел
    cout << "1. Для цілих чисел (int):" << endl;
    int arrInt2[SIZE];
    CreateArrayTemplate(arrInt2, LOW, HIGH);
    PrintArrayTemplate(arrInt2);

    int maxEvenInt = FindMaxEvenTemplate(arrInt2);
    int maxEvenIndexInt = FindMaxEvenIndexTemplate(arrInt2);

    if (maxEvenIndexInt != -1) {
        cout << "Найбільший парний елемент: " << maxEvenInt << endl;
        cout << "Його індекс: " << maxEvenIndexInt << endl;
    }
    else {
        cout << "Парних елементів не знайдено!" << endl;
    }
    cout << endl;

    // Для дійсних чисел
    cout << "2. Для дійсних чисел (double):" << endl;
    double arrDouble[SIZE];
    CreateArrayTemplate(arrDouble, LOW, HIGH);
    PrintArrayTemplate(arrDouble);

    double maxEvenDouble = FindMaxEvenTemplate(arrDouble);
    int maxEvenIndexDouble = FindMaxEvenIndexTemplate(arrDouble);

    if (maxEvenIndexDouble != -1) {
        cout << "Найбільший парний елемент: " << maxEvenDouble << endl;
        cout << "Його індекс: " << maxEvenIndexDouble << endl;
    }
    else {
        cout << "Парних елементів не знайдено!" << endl;
    }
    cout << endl;

    // Для чисел з плаваючою точкою (float)
    cout << "3. Для чисел з плаваючою точкою (float):" << endl;
    float arrFloat[SIZE];
    CreateArrayTemplate(arrFloat, LOW, HIGH);
    PrintArrayTemplate(arrFloat);

    float maxEvenFloat = FindMaxEvenTemplate(arrFloat);
    int maxEvenIndexFloat = FindMaxEvenIndexTemplate(arrFloat);

    if (maxEvenIndexFloat != -1) {
        cout << "Найбільший парний елемент: " << maxEvenFloat << endl;
        cout << "Його індекс: " << maxEvenIndexFloat << endl;
    }
    else {
        cout << "Парних елементів не знайдено!" << endl;
    }
    cout << endl;

    
    cout << "--- ДОДАТКОВА ІНФОРМАЦІЯ ---" << endl;
    cout << "Розмір масиву: " << SIZE << " елементів" << endl;
    cout << "Діапазон значень: [" << LOW << ", " << HIGH << "]" << endl;
    cout << "Умова пошуку: найбільший парний елемент" << endl;
    cout << "Парність визначається за цілою частиною числа" << endl;

    return 0;
}
