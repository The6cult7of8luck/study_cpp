#include <iostream>
#include <time.h>
#include <stdlib.h>

using namespace std;

void replace(char* arr, long len) { // замена пробелов на \t
    for (long i = 0; i < len; i++) {
        if (arr[i] == ' ') { arr[i] = '\t'; }

    }
}

void qua(char* arr, long len) { // кол-во чисел, символов и букв 
    int digits = 0, cymbol = 0, ABC = 0;
    for (long i = 0; i < len; i++) {
        if ((arr[i] >= 'A' && arr[i] <= 'Z') || (arr[i] >= 'a' && arr[i] <= 'z') || (arr[i] >= 'а' && arr[i] <= 'Я') || (arr[i] >= 'А' && arr[i] <= 'Я')) { ABC++; }
        else if (arr[i] >= '0' && arr[i] <= '9') { digits++; }
        else { cymbol++; }

    }
    cout << "\nВЫВОД:";
    cout << "\nкол-во чисел: " << digits;
    cout << "\nкол-во букв: " << ABC;
    cout << "\nкол-во символов: " << cymbol;

}

void qua_words(char* arr, long len) { // кол-во words
    int words = 1;
    for (long i = 0; i < len; i++) {
        if (arr[i] == '\t') { words++; }


    }

    cout << "\nкол-во words: " << words;


}

void polindrom(char* arr, long len) { // проверка на палиндром 
    bool polin = true;
    long j = len - 1;

    for (long i = 0; i < len / 2; i++) {
        if (arr[i] != arr[j--]) {
            polin = false;
            break;
        }
    }

    cout << "\nПалиндром: " << (polin ? "ДА" : "Нет");

}

int main() {
    setlocale(LC_ALL, "Ru");
    srand(time(NULL));
    long const len = 16;
    char* a = new char[len];
    cout << "Введите ваш текст (всего 15 символов, enter тоже считается): ";
    for (long i = 0; i < len - 1; i++) {
        cin.get(a[i]);
    }
    a[len - 1] = '\0';
    replace(a, len - 1);
    cout << "\nВаш текст после замены пробелов на табуляцию: \n";
    cout << a;
    qua(a, len - 1);
    qua_words(a, len - 1);
    polindrom(a, len - 1);
    delete[] a;
    return 0;
}