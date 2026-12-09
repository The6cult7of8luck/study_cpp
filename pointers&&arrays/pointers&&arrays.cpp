#include <iostream>
#include <cmath>
#include <time.h>
#include <stdlib.h>

using namespace std;

template <typename T> void chet_arr(T** arr, long* size, bool chet = true) { // удаляем чётные || не чётные 

	if (chet == true) {
		long tsize = 0;

		for (long i = 0; i < *size; i++) {
			if ((*arr)[i] % 2 == 0) { tsize++; }
		}

		T* tarr = new T[tsize];

		long j = 0;
		for (long i = 0; i < *size; i++) {
			if ((*arr)[i] % 2 == 0) { tarr[j++] = (*arr)[i]; }
		}
		delete[] * arr;

		*arr = tarr;
		*size = tsize;
	}
	else {
		long tsize = 0;
		for (long i = 0; i < *size; i++) {
			if ((*arr)[i] % 2 != 0) { tsize++; }
		}

		T* tarr = new T[tsize];

		long j = 0;
		for (long i = 0; i < *size; i++) {
			if ((*arr)[i] % 2 != 0) { tarr[j++] = (*arr)[i]; }
		}

		delete[] * arr;

		*arr = tarr;
		*size = tsize;
	}


}



template <typename T> void dup_arr(T** arr, long* size) { // удаляет дубликаты
	long tsize=0;
	T* tarr = new T[*size];

	bool in = 0;

	for (long i = 0; i < *size; i++) {
		in = 0;
		for (long j = 0; j<tsize; j++){
			if ((*arr)[i] == tarr[j]) { in = 1; break; }
		}
		if (!in) { tarr[tsize++] = (*arr)[i]; }
	}

	T* result = new T[tsize];
	for (long i = 0; i < tsize; i++) {
		result[i] = tarr[i];
	}

	delete[] tarr;    
	delete[] * arr;    

	*arr = result;    
	*size = tsize;

}



template <typename T> void merge_arr(T* a, long asize, T* b, long bsize, T** c, long* csize) { // слияет два массива в один
	long i = 0;
	delete[] *c;
	*csize = bsize + asize;
	*c = new T[*csize];

	for (long j = 0; j < asize || j < bsize; j++) {
		if (j < asize) { (*c)[i++] = a[j]; } 
		if (j < bsize) { (*c)[i++] = b[j]; } 
	}
}



template <typename T> void gen_arr(T* arr, long size) { // генерит числовые данные в массив
	for (long i = 0; i < size; i++) {
		arr[i] = 1 + rand() % 10;
	}
}

template <typename T> void cout_arr(T* arr, long size) { // выводит массив
	cout << "массив:";
	for (long i = 0; i < size; i++) {
		cout << " " << arr[i];
	}
}


int main(){
	srand(time(NULL));
	setlocale(LC_ALL, "Ru");
	//=== а это для понимания работы указателей ===
	//long size = 5;
	//int* myArr = new int[size]; 

	//gen_arr(myArr, size); 
	//cout_arr(myArr, size);
	//delete[] myArr;
	
	//=====================================
	//int a = 5;  //переменная
	//int* pa = &a; // ячейка памяти
	//// *pa  значений в этой ячейке
	//cout << a << endl;
	//cout << pa << endl;
	//cout << *pa << endl;
	//=====================================

	



	




//=========== main ===========
	// задание 1
	long* c = nullptr;
	long csize = 0;

	cout << "=== ЗАДАНИЕ 1: Слияние двух массивов ===\n";
	cout << "Введите размер первого массива: ";
	long asize;
	cin >> asize;
	cout << "Введите размер второго массива: ";
	long bsize;
	cin >> bsize;

	long* a = new long[asize];
	long* b = new long[bsize];

	gen_arr(a, asize);
	gen_arr(b, bsize);

	cout << "Первый ";
	cout_arr(a, asize);
	cout << "\nВторой ";
	cout_arr(b, bsize);
	cout << "\n";

	merge_arr(a, asize, b, bsize, &c, &csize);
	cout << "Объединенный ";
	cout_arr(c, csize);

	delete[] a;
	delete[] b;

	// задание 2
	cout << "\n\n=== ЗАДАНИЕ 2: Удаление дубликатов ===\n";
	dup_arr(&c, &csize);
	cout << "Уникальный ";
	cout_arr(c, csize);

	delete[] c; 

	// задание 3
	c = nullptr;
	csize = 0;
	cout << "\n\n=== ЗАДАНИЕ 3: Удаление чётных/нечётных ===\n";
	cout << "Введите размер массива: ";
	cin >> csize;

	c = new long[csize]; // Обязательно выделяем память под новый размер

	cout << "Желаете ввести массив сами (1 - да, 0 - нет): ";
	bool choice = 0;
	cin >> choice;

	if (choice) {
		cout << "\n=== Ввод массива ===\n";
		for (long i = 0; i < csize; i++) {
			cout << "Введите элемент массива №" << i << ": ";
			cin >> c[i];
		}
	}
	else {
		gen_arr(c, csize);
	}

	cout << "\nИсходный ";
	cout_arr(c, csize);
	cout << "\n";

	cout << "Удалить (0 - чётные, 1 - нечётные): ";
	bool chet = 1;
	cin >> chet;

	chet_arr(&c, &csize, chet);
	cout << "Итоговый ";
	cout_arr(c, csize);
	cout << "\n";

	delete[] c; 
	return 0;
}

