#include <cmath>
#include <time.h>
#include <stdlib.h>
#include <iostream>

using namespace std;

template <typename T> void a_or_b_not_a_and_b(T* a, long asize, T* b, long bsize, T*& c, long* csize) { // то что есть в одном но нет в другом
	long qua = 0;
	for (long i = 0; i < asize; i++) {
		bool find = false;
		for (long j = 0; j < bsize; j++) {
			if (a[i] == b[j]) { find = true; break; }
		}
		if (!find) qua++;
	}


	for (long i = 0; i < bsize; i++) {
		bool find = false;
		for (long j = 0; j < asize; j++) {
			if (b[i] == a[j]) { find = true; break; }
		}
		if (!find) qua++;
	}


	delete[] c;
	*csize = qua;
	c = new T[*csize];


	long g = 0;
	for (long i = 0; i < asize; i++) {
		bool find = false;
		for (long j = 0; j < bsize; j++) {
			if (a[i] == b[j]) { find = true; break; }
		}
		if (!find) c[g++] = a[i];
	}

	for (long i = 0; i < bsize; i++) {
		bool find = false;
		for (long j = 0; j < asize; j++) {
			if (b[i] == a[j]) { find = true; break; }
		}
		if (!find) c[g++] = b[i]; 
	}
}


template <typename T> void aarr_not_b(T* a, long asize, T* b, long bsize, T*& c, long* csize) { // записываем в c a без элементов b
	bool find = false;
	long qua = 0;
	for (long i = 0; i < asize; i++) {
		find = false;
		for (long j = 0; j < bsize; j++) {
			if (a[i] == b[j]) {
				find = true;
				break; 
			}
		}
		if (!find) {
			qua++;
		}
	}

	delete[] c;
	*csize = qua;
	c = new T[*csize];

	long g = 0;
	for (long i = 0; i < asize; i++) {
		find = false;
		for (long j = 0; j < bsize; j++) {
			if (a[i] == b[j]) {
				find = true;
				break;
			}
		}
		if (!find) {
			c[g++] = a[i];
		}
	}
}




template <typename T> void dup_arr(T*& arr, long* size) { // удаляет дубликаты
	long tsize = 0;
	T* tarr = new T[*size];

	bool in = 0;

	for (long i = 0; i < *size; i++) {
		in = 0;
		for (long j = 0; j < tsize; j++) {
			if ((arr)[i] == tarr[j]) { in = 1; break; }
		}
		if (!in) { tarr[tsize++] = (arr)[i]; }
	}

	T* result = new T[tsize];
	for (long i = 0; i < tsize; i++) {
		result[i] = tarr[i];
	}

	delete[] tarr;
	delete[]  arr;

	arr = result;
	*size = tsize;

}

template <typename T> void chet_arr(T*& arr, long* size, bool chet = true) { // удаляем чётные || не чётные 

	if (chet == true) {
		long tsize = 0;

		for (long i = 0; i < *size; i++) {
			if ((arr)[i] % 2 == 0) { tsize++; }
		}

		T* tarr = new T[tsize];

		long j = 0;
		for (long i = 0; i < *size; i++) {
			if ((arr)[i] % 2 == 0) { tarr[j++] = (arr)[i]; }
		}
		delete[]  arr;

		arr = tarr;
		*size = tsize;
	}
	else {
		long tsize = 0;
		for (long i = 0; i < *size; i++) {
			if ((arr)[i] % 2 != 0) { tsize++; }
		}

		T* tarr = new T[tsize];

		long j = 0;
		for (long i = 0; i < *size; i++) {
			if ((arr)[i] % 2 != 0) { tarr[j++] = (arr)[i]; }
		}

		delete[]  arr;

		arr = tarr;
		*size = tsize;
	}


}

template <typename T> void merge_arr(T* a, long asize, T* b, long bsize, T*& c, long* csize) { // слияет два массива в один
	long i = 0;
	delete[]  c;
	*csize = bsize + asize;
	c = new T[*csize];

	for (long j = 0; j < asize || j < bsize; j++) {
		if (j < asize) { c[i++] = a[j]; }
		if (j < bsize) { c[i++] = b[j]; }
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

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "Ru");
	long asize = 0;
	long bsize = 0;
	int* c = nullptr;
	long csize = 0;
	// ЗАДАНИЕ 1
	cout << "\n\n\n====== ЗАДАНИЕ 1 ======\n\n\n";
	cout << "Введите размер первого массива: ";
	cin >> asize;
	cout << "Введите размер второго массива: ";
	cin >> bsize;
	int* a = new int[asize];
	int* b = new int[bsize];
	gen_arr(a, asize);
	gen_arr(b, bsize);
	cout << "\nПервый ";
	cout_arr(a, asize);
	cout << "\nВторой ";
	cout_arr(b, bsize);
	aarr_not_b(a, asize, b, bsize, c, &csize);
	dup_arr(c, &csize);
	cout << "\nИтоговый ";
	cout_arr(c, csize);

	// ЗАДАНИЕ 2
	cout << "\n\n\n====== ЗАДАНИЕ 2 ======\n\n\n ";
	cout << "\nПервый ";
	cout_arr(a, asize);
	cout << "\nВторой ";
	cout_arr(b, bsize);
	a_or_b_not_a_and_b(a, asize, b, bsize, c, &csize);
	dup_arr(c, &csize);
	cout << "\nИтоговый ";
	cout_arr(c, csize);

	// ЗАДАНИЕ 3
	cout << "\n\n\n====== ЗАДАНИЕ 3 ======\n\n\n ";
	cout << "\nПервый ";
	cout_arr(a, asize);
	cout << "\nВторой ";
	cout_arr(b, bsize);
	merge_arr(a, asize, b, bsize, c, &csize);
	cout << "\nИтоговый ";
	cout_arr(c, csize);
	// ЗАДАНИЕ 4
	cout << "\n\n\n====== ЗАДАНИЕ 4 ======\n\n\n ";
	bool choice = 0;
	cout << "\nИсходный ";
	cout_arr(c, csize);
	cout << "\nВведите 0 чтобы удалить чётные и 1 чтобы не чётные: ";
	cin >> choice;
	chet_arr(c, &csize, choice);
	cout << "\nИтоговый ";
	cout_arr(c, csize);

	return 0;
}