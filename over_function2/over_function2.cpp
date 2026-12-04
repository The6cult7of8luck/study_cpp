#include <iostream>
#include <time.h>
#include <stdlib.h>

using namespace std;

// Задание 1
template <typename T> T power(T num, int n) {
    if (n == 0) return 1;
    if (n < 0) return 1.0 / power(num, -n);
    return num * power(num, n - 1);
}

// Задание 2
void cout_star(int n) {
    if (n <= 0) return;
    cout << "*";
    cout_star(n - 1);
}

// Задание 3
template <typename T> T sum_a_b(T a, T b) {
    if (a > b) { return 0; }
    if (a == b) { return b; }
    return a + sum_a_b(a + 1, b);
}

// Задание 4
template <typename T>
long find_min_pos(T arr[], long size, long i = 0, long min_pos = 0, T min_sum = 0) {
    if (i > size - 10) {
        return min_pos;
    }

    T sum = 0;
    for (int j = 0; j <= 9; j++) {
        sum = sum + arr[i + j];
    }

    if (i == 0 || sum < min_sum) {
        min_sum = sum;
        min_pos = i;
    }

    return find_min_pos(arr, size, i + 1, min_pos, min_sum);
}

// Задание 5
template <typename T> T find_max(T arr[], long size1) {
    long i;
    T max = arr[0];
    for (i = 0; i < size1; i++) {
        if (max < arr[i]) { max = arr[i]; }
    }
    return max;
}

template <typename T, size_t size2> T find_max(T arr[][size2], long size1) {
    long i, j;
    T max = arr[0][0];
    for (j = 0; j < size1; j++) {
        for (i = 0; i < size2; i++) {
            if (max < arr[j][i]) { max = arr[j][i]; }
        }
    }
    return max;
}

template <typename T, size_t size2, size_t size3> T find_max(T arr[][size2][size3], long size1) {
    long i, j, z;
    T max = arr[0][0][0];
    for (z = 0; z < size1; z++) {
        for (j = 0; j < size2; j++) {
            for (i = 0; i < size3; i++) {
                if (max < arr[z][j][i]) { max = arr[z][j][i]; }
            }
        }
    }
    return max;
}

template <typename T> T find_max(T a, T b) {
    return (a >= b ? a : b);
}

template <typename T> T find_max(T a, T b, T c) {
    if (a >= b && a >= c) { return a; }
    else if (b >= a && b >= c) { return b; }
    else { return c; }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    srand(time(NULL));

    cout << "\n\n====== ЗАДАНИЕ 1 ======\n\n";
    double base;
    int exp;
    cout << "Введите число: ";
    cin >> base;
    cout << "Введите степень: ";
    cin >> exp;
    cout << "Результат: " << power(base, exp) << endl;


    cout << "\n\n====== ЗАДАНИЕ 2 ======\n\n";
    int n;
    cout << "Введите количество звёзд N: ";
    cin >> n;
    cout_star(n);
    cout << endl;


    cout << "\n\n====== ЗАДАНИЕ 3 ======\n\n";
    int a, b;
    cout << "Введите начало диапазон a: ";
    cin >> a;
    cout << "Введите конец диапазона b: ";
    cin >> b;
    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }
    cout << "Сумма чисел от " << a << " до " << b << " = " << sum_a_b(a, b) << endl;


    cout << "\n\n====== ЗАДАНИЕ 4 ======\n\n";
    const int SIZE = 100;
    int arr[SIZE];
    cout << "Массив из 100 случайных чисел:\n";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 101 - 50; 
        cout << arr[i] << " ";
    }
    cout << "\n\nИндекс начала мин суммы 10 чисел: "
        << find_min_pos(arr, SIZE) << endl;


    cout << "\n\n====== ЗАДАНИЕ 5 ======\n\n";
    int arr1[5] = { 3, 17, -4, 25, 9 };
    int arr2[2][3] = { { 1, 8, 3 },{ 12, 4, 7 } };
    int arr3[2][2][2] = { { { 1, 2 },{ 9, 4 } },{ { 5, 19 },{ 3, 6 } } };

    cout << "Максимум в одномерном массиве: " << find_max(arr1, 5) << endl;
    cout << "Максимум в двумерном массиве: " << find_max(arr2, 2) << endl;
    cout << "Максимум в трёхмерном массиве: " << find_max(arr3, 2) << endl;
    cout << "Максимум из двух целых: " << find_max(14, 29) << endl;
    cout << "Максимум из трёх целых: " << find_max(42, 15, 38) << endl;

    return 0;
}