#include <iostream>
#include <cmath>
#include <time.h>
#include <stdlib.h>

using namespace std;
// задание 1
template <typename T> double quest1(T arr[], int size); // среднее арифметическое в массиве
// задание 2
template <typename T> double quest2(T a, T b); // линейное уравнение
template <typename T> void quest2(T a, T b, T c); // квадратное уравнение
// задание 3
void quest3(double digit, int n); // округление вещественного
// задание 4
template <typename T> T quest4(T arr[], int size); // макс в одномерном
template <typename T, size_t cols> T quest4(T arr[][cols], int rows); // макс в двумерном
template <typename T, size_t rows, size_t cols> T quest4(T arr[][rows][cols], int d); // макс в трёхмерном
// задание 5
int quest5(int a, int b); // макс мин среди двух
int quest5(int a, int b, int c); // макс мин среди трёх


int main() {
    srand(time(NULL));
    setlocale(LC_ALL, "Ru");
    int const size1 = 10;
    cout << "\n========= ЗАДАНИЕ 1 =========\n";
    int arr1[size1];
    for (int i = 0; i < size1; i++) {
        arr1[i]= 1 + rand() % 100;
    } 
    cout << "Среднее арифметическое: " << quest1(arr1, size1) << endl;

    cout << "\n========= ЗАДАНИЕ 2 =========\n";
    cout << "Корень линейного уравнения: " << quest2(2.0, -6.0) << endl;
    quest2(1.0, -3.0, 2.0);
    cout << endl;

    cout << "\n========= ЗАДАНИЕ 3 =========\n";
    quest3(3.141592, 3);
    cout << endl;

    cout << "\n========= ЗАДАНИЕ 4 =========\n";
    int arr2[size1][size1];
    int arr3[size1][size1][size1];

    for (int i = 0; i < size1; i++) {
        arr1[i] = 1 + rand() % 1000;
    }

    for (int i = 0; i < size1; i++) {
        for (int j = 0; j < size1; j++) {
            arr2[i][j] = 1 + rand() % 1000;
        }
    }

    for (int i = 0; i < size1; i++) {
        for (int j = 0; j < size1; j++) {
            for (int z = 0; z < size1; z++) {
                arr3[i][j][z] = 1 + rand() % 1000;
            }
        }
    }

    cout << "Макс в одномерном: " << quest4(arr1, size1) << endl;
    cout << "Макс в двумерном: " << quest4(arr2, size1) << endl;
    cout << "Макс в трёхмерном: " << quest4(arr3, size1) << endl;

    cout << "\n========= ЗАДАНИЕ 5 =========\n";
    quest5(10, 25);
    cout << endl;
    quest5(15, 42, 7);
    cout << endl;

    return 0;
}

// реализация функций

template <typename T> double quest1(T arr[], int size) { // среднее арифметическое в массиве
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }
    return sum / size;
}

template <typename T> double quest2(T a, T b) { // линейное уравнение
    return (b == 0 ? 0 : (-1.0*b) / a);
}
template <typename T> void quest2(T a, T b, T c) { // квадратное уравнение
    T d = b * b - (4 * a * c);
    if (d < 0) {
        cout << "\nКорней нет";
    }
    else {
        cout << "\nx1= " << (-b + sqrt(d)) / (2 * a);
        cout << "\nx2= " << (-b - sqrt(d)) / (2 * a);
    }
}

void quest3(double number, int n) { // округление вещественного
    double factor = pow(10.0, n);
    cout << round(number * factor) / factor;
}

template <typename T> T quest4(T arr[], int size) { // макс в одномерном
    T max = arr[0];
    for (int i = 1; i < size; i++) {
        if (max < arr[i]) {
            max = arr[i];
        }
    }
    return max;
}

template <typename T, size_t cols> T quest4(T arr[][cols], int rows) { // макс в двухмерном
    T max = arr[0][0];
    for (int y = 0; y < rows; y++) {
        for (int x = 0; x < cols; x++) {
            if (max < arr[y][x]) {
                max = arr[y][x];
            }
        }
    }
    return max;
}

template <typename T, size_t rows, size_t cols> T quest4(T arr[][rows][cols], int d) { // макс в трёхмерном
    T max = arr[0][0][0];
    for (int z = 0; z < d; z++) {
        for (int y = 0; y < rows; y++) {
            for (int x = 0; x < cols; x++) {
                if (max < arr[z][y][x]) {
                    max = arr[z][y][x];
                }
            }
        }
    }
    return max;
}

int quest5(int a, int b) { // макс мин среди двух
    cout << "\nMAX: " << (a > b ? a : b);
    cout << "\nMIN: " << (a < b ? a : b);
    return 0;
}
int quest5(int a, int b, int c) { // макс мин среди трёх
    cout << "\nMAX: " << (a > b ? (a > c ? a : c) : (b > c ? b : c));
    cout << "\nMIN: " << (a < b ? (a < c ? a : c) : (b < c ? b : c));
    return 0;
}