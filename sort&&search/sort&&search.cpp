#include <iostream>
#include <time.h>
#include <stdlib.h>
#include <cmath>

using namespace std;

template <typename T> void print_arr(T arr[], long size) { // вывод массива (удобно)
    for (long i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

template <class T> void bubble_sort(T arr[], long size, bool rev = 1, long a = 0, long b = -1) { // пузырьковая сортировка по диапазону + ASK or DESK
    if (size <= 1) return;
    if (b == -1) b = size;
    if (a < 0) a = 0;
    else if (a > size) a = size;
    if (b < 0) b = 0;
    else if (b > size) b = size;
    if (a >= b) return;

    bool swapped;
    for (long i = a; i < b - 1; i++) {
        swapped = false;
        for (long j = b - 1; j > i; j--) {
            bool need_swap = rev ? (arr[j - 1] < arr[j]) : (arr[j - 1] > arr[j]);
            if (need_swap) {
                T temp = arr[j - 1];
                arr[j - 1] = arr[j];
                arr[j] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

// ЗАДАНИЕ 2: Поиск самого левого и самого правого отрицательного элемента
template <typename T> long left_neg(T arr[], long size) { // ищем левое отрицательное
    for (long i = 0; i < size; i++) {
        if (arr[i] < 0) return i;
    }
    return -1;
}

template <typename T> long right_neg(T arr[], long size) { // ищем правое отрицательное
    for (long i = size - 1; i >= 0; i--) {
        if (arr[i] < 0) return i;
    }
    return -1;
}

// ЗАДАНИЕ 3: Перемешивание массива и поиск позиции
template <typename T> void scatter(T arr[], long size) { // мешаем массив
    for (long i = size - 1; i > 0; i--) {
        long j = rand() % (i + 1);
        T temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

template <typename T> long find_pos(T arr[], long size, T target) { // ищем индекс случайного числа
    for (long i = 0; i < size; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

int main() { // все задания УРАААА
    srand(time(NULL));
    setlocale(LC_ALL, "Ru");


    cout << "=== ЗАДАНИЕ 1 ===\n";
    const long size1 = 10;
    int arr1[size1];
    for (long i = 0; i < size1; i++) {
        arr1[i] = rand() % 100;
    }
    cout << "Исходный массив: ";
    print_arr(arr1, size1);

    bubble_sort(arr1, size1); 
    cout << "По убыванию: ";
    print_arr(arr1, size1);

    bubble_sort(arr1, size1, 0);
    cout << "По возрастанию: ";
    print_arr(arr1, size1);


    cout << "\n=== ЗАДАНИЕ 2 ===\n";
    const long size2 = 15;
    int arr2[size2];
    for (long i = 0; i < size2; i++) {
        arr2[i] = rand() % 41 - 20; 
    }
    cout << "Исходный массив: ";
    print_arr(arr2, size2);

    long l_idx = left_neg(arr2, size2);
    long r_idx = right_neg(arr2, size2);


    cout << "Индекс крайних отриц. : " << l_idx << " (" << arr2[l_idx] << ") и "<< r_idx << " (" << arr2[r_idx] << ")\n";

    bubble_sort(arr2, size2, 0, l_idx + 1, r_idx);
    cout << "После сортировки: ";
    print_arr(arr2, size2);




    cout << "\n=== ЗАДАНИЕ 3 ===\n";
    const long size3 = 20;
    int arr3[size3];
    for (long i = 0; i < size3; i++) {
        arr3[i] = i + 1;
    }

    scatter(arr3, size3);
    cout << "Перемешанный массив: ";
    print_arr(arr3, size3);

    int target = rand() % 20 + 1;
    long pos = find_pos(arr3, size3, target);
    cout << "Случайное число: " << target << " (индекс: " << pos << ")\n";

    if (pos != -1) {
        bubble_sort(arr3, size3, 1, 0, pos);        
        bubble_sort(arr3, size3, 0, pos + 1, size3); 
    }

    cout << "Итоговый массив: ";
    print_arr(arr3, size3);

    return 0;
}


    