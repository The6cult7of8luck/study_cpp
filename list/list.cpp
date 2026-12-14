#include <iostream>

using namespace std;

long get_len(char* arr, long size) { // получить настоящую длинну
    long len = 0;
    while (len < size && arr[len] != '\0') {
        len++;
    }
    return len;
}

void del(char* arr, long size, long a = 0, long b = -1) { // удалить отрезок со сдвигом
    if (b == -1) { b = size; }
    if (a < 0 || b < 0 || a >= b || b > size) { return; }

    long shift = b - a; 

    for (long i = a; i + shift <= size; i++) {
        arr[i] = arr[i + shift];
    }


}

void cout_arr(char* arr, long size, long a = 0, long b = -1) { // показать отрезок
    if (b == -1) { b = size; }
    else if (b<-1 || b>size) { return; }
    if (a > size || a > b) { return; }
    for (long i = a; i < b; i++) {
        cout << arr[i];
    }
}

void write(char* arr, long size, char*& arr2, long* size2, long a = 0, long b = -1) { // записать отрезок в другой массив
    if (b == -1) { b = size; }
    if (a < 0 || b < 0 || a > b || b > size) { return; }

    cout_arr(arr, size, a, b);

    delete[] arr2;
    *size2 = (b - a) + 1;
    arr2 = new char[*size2]; 

    long j = 0;
    for (long i = a; i < b; i++) {
        arr2[j++] = arr[i]; 
    }
    arr2[j] = '\0';          
}





void find_all(char* arr, long size, char n){ // найти все совпадения
    for (long i = 0; i < size; i++) {
        if (arr[i] == n) {
            cout << "\nЭлемент: "<<i+1;
        }
    }

}


void find_last(char* arr, long size, char n){ // найти последнее совпадение
    long index=-1;
    for (long i = 0; i < size; i++) {
        if (arr[i] == n) { index = i + 1; }
    }
    cout << "\nЭлемент: "<<index;
}

int main(){
    setlocale(LC_ALL, "Ru");
    char arr[100];
    long size2 = 0;
    char* arr2 = nullptr;
    cout << "\nВведите строку: ";
    cin.get(arr, 100);
    cin.ignore(10000, '\n');
    long len = get_len(arr, 100);
    cout << "\nЗанято: "<<len+1;
    cout << "\nСвободно: "<<100-(len+1);
    cout << "\n\nНахождения элементов\n\n";
    char n;
    cout << "\nВведите 1 элемент для нахождения: ";
    cin >> n;
    cout << "Исходный: ";
    cout_arr(arr, len);
    cout << "\nВсе совпадения: ";
    find_all(arr, len, n);
    cout << "\nПоследнее совпадение: ";
    find_last(arr, len, n);
    long a = 0, b = -1;
    cout << "\nВведите индекс начала отрезка: ";
    cin >> a;
    cout << "\nВведите индекс конца отрезка: ";
    cin >> b;

    write(arr, len, arr2, &size2, a, b);
    cout << "\n";
    del(arr, len, a, b);
    len = get_len(arr, 100);
    cout_arr(arr, len);
    return 0;
}
