#include <iostream>
#include <time.h>
#include <stdlib.h>
#include <math.h>

using namespace std;

long quest1(long a, long n); // return a^n    if (n==0) {return - 1};  if (n<0 || n>0) {return a^n;}
int quest2(int a, int b); // return sum   между a && b
void quest3(int a, int b); // cout совершенные числа в диапозоне
void quest4(int nom, int masts); // cout игральную карту 
int quest5(int digit); // return   1 - счастливое число,  0 - не счастливое число, -1 - ошибка




int main(){
	srand(time(NULL));
	setlocale(LC_ALL, "Ru");
    cout << "\n\n======== ЗАДАНИЕ 1 =========\n\n";
    cout << quest1(6, -5);
    cout << "\n\n======== ЗАДАНИЕ 2 =========\n\n";
    cout << quest2(-5, 15);
    cout << "\n\n======== ЗАДАНИЕ 3 =========\n\n";
    quest3(1, 50);
    cout << "\n\n======== ЗАДАНИЕ 4 =========\n\n";
    quest4(8, 3);
    cout << "\n\n======== ЗАДАНИЕ 5 =========\n\n";
    cout << quest5(687542);
    
}

long quest1(long a, long n) { // a - основание степени, n - показатель степени
    long digit = a;
    if (n < 0) {
        n = n * (-1);
    }
    else if (n == 0) {
        return 1;
    }
    for (int i = 1; i < n; i++) {
        digit = digit * a;
    }
    return digit;
}

int quest2(int a, int b) {
    int max, min, sum = 0;
    (a < b) ? max = b : max = a;
    (a > b) ? min = b : min = a;

    for (int i = min + 1; i < max; i++) {
        sum = sum + i;
    }
    return sum;
}

void quest3(int a, int b) {
    int max, min, sum;
    (a < b) ? max = b : max = a;
    (a > b) ? min = b : min = a;
    cout << "Совершенные числа: ";
    for (int i = min; i <= max; i++) {
        sum = 0;
        for (int j = 1; j < i; j++) {
            if (i % j == 0) { sum = sum + j; }
        }
        if (sum == i) {
            cout << i << " ";
        }
    }
}

void quest4(int nom, int masts) {
    char mast;
    switch (masts) {
    case 1: mast = 'P'; break;
    case 2: mast = 'T'; break;
    case 3: mast = 'B'; break;
    case 4: mast = 'C'; break;
    default:
        cout << "\nERROR: ошибка масти\n";
        return; // Сразу выходим, чтобы не рисовать битую карту
    }

    switch (nom) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        cout << "\n*******\n*";
        cout << nom << (nom != 10 ? "    *\n" : "   *\n");
        cout << "*  " << mast << "  *\n";
        cout << (nom != 10 ? "*    " : "*   ") << nom << "*\n";
        cout << "*******\n";
        break;
    case 11:
        cout << "\n*******\n*J    *\n*  " << mast << "  *\n*    J*\n*******\n";
        break;
    case 12:
        cout << "\n*******\n*Q    *\n*  " << mast << "  *\n*    Q*\n*******\n";
        break;
    case 13:
        cout << "\n*******\n*K    *\n*  " << mast << "  *\n*    K*\n*******\n";
        break;
    case 14:
        cout << "\n*******\n*A    *\n*  " << mast << "  *\n*    A*\n*******\n";
        break;
    default:
        cout << "\nERROR: ошибка номинала\n";
        break;
    }
}

int quest5(int digit) {
    int a1, a2, a3, a4, a5, a6;
    if (digit < 100000) { cout << "\nЧИСЛО НЕ ШЕСТИЗНАЧНОЕ\n"; return -1; }
    a1 = (digit / 100000) % 10;
    a2 = (digit / 10000) % 10;
    a3 = (digit / 1000) % 10;
    a4 = (digit / 100) % 10;
    a5 = (digit / 10) % 10;
    a6 = digit % 10;
    if (a1 + a2 + a3 == a4 + a5 + a6) { return 1; }
    return 0;
}
