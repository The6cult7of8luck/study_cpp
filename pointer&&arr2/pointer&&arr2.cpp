#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;


template <typename T> void gen_arr(T* arr, long size) {
	for (long i = 0; i < size; i++) {
		arr[i] = -5 + rand() % 11; 
	}
}

template <typename T> void cout_arr(const T* arr, long size) {
	cout << "[ ";
	for (long i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << "]" << endl;
}


template <typename T> void sum_mul_arr(const T* arr, long size, T* sum, T* mul) {
	*sum = 0;
	*mul = 1;
	for (long i = 0; i < size; i++) {
		*sum += arr[i];
		*mul *= arr[i];
	}
}


template <typename T> void pos_neg_neu(const T* arr, long size, long* pos, long* neg, long* neu) {
	*pos = 0; *neg = 0; *neu = 0;
	for (long i = 0; i < size; i++) {
		if (arr[i] < 0) { (*neg)++; }
		else if (arr[i] > 0) { (*pos)++; }
		else { (*neu)++; }
	}
}


template <typename T> T* b_in_a(T* a, long sizea, const T* b, long sizeb) {
	if (sizeb > sizea || sizeb <= 0) { return nullptr; }
	for (long i = 0; i <= sizea - sizeb; i++) {
		bool find = true;
		for (long j = 0; j < sizeb; j++) {
			if (a[i + j] != b[j]) {
				find = false;
				break;
			}
		}
		if (find) { return &a[i]; } 
	}
	return nullptr; 
}


template <typename T> void del_neg(T*& arr, long& size) {
	long tsize = 0;
	for (long i = 0; i < size; i++) {
		if (arr[i] >= 0) { tsize++; }
	}

	T* tarr = new T[tsize];
	long j = 0;
	for (long i = 0; i < size; i++) {
		if (arr[i] >= 0) { tarr[j++] = arr[i]; }
	}

	delete[] arr;
	arr = tarr;
	size = tsize;
}

// Задания 5 и 6
template <typename T> void append(T*& arr, long& size, const T* arr2, long size2, long pos = -1) {
	if (pos == -1) { pos = size; }
	else if (pos > size || pos < 0) { return; }

	long tsize = size + size2;
	T* tarr = new T[tsize];
	long i = 0;
	for (; i < pos; i++) {
		tarr[i] = arr[i];
	}
	for (long j = 0; j < size2; j++) {
		tarr[i++] = arr2[j];
	}
	for (long j = pos; j < size; j++) {
		tarr[i++] = arr[j];
	}

	delete[] arr;
	arr = tarr;
	size = tsize;
}


template <typename T> void erase_block(T*& arr, long& size, long pos, long count) {
	if (pos < 0 || pos >= size || count <= 0) { return; }
	if (pos + count > size) { count = size - pos; } 

	long tsize = size - count;
	T* tarr = new T[tsize];

	long j = 0;
	for (long i = 0; i < pos; i++) {
		tarr[j++] = arr[i]; 
	}
	for (long i = pos + count; i < size; i++) {
		tarr[j++] = arr[i]; 
	}

	delete[] arr;
	arr = tarr;
	size = tsize;
}

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "Ru");

	long size = 6;
	long* a = new long[size] { -2, 0, 3, 4, -5, 6 };

	// 1
	cout << "\n\n======= ЗАДАНИЕ 1 =======\n\n";
	long sum, mul;
	cout_arr(a, size);
	sum_mul_arr(a, size, &sum, &mul);
	cout << "Сумма: " << sum << "\nПроизведение: " << mul << "\n\n";

	// 2
	cout << "\n\n======= ЗАДАНИЕ 2 =======\n\n";
	long pos, neg, neu;
	cout_arr(a, size);
	pos_neg_neu(a, size, &pos, &neg, &neu);
	cout << "\nПоложительных: " << pos << "\nОтрицательных: " << neg << "\nНулей: " << neu << "\n\n";

	// 3
	cout << "\n\n======= ЗАДАНИЕ 3 =======\n\n";
	long size_b = 2;
	long* b = new long[size_b] { 3, 4 };
	cout << "Множество A ";
	cout_arr(a, size);
	cout << "подмножество B ";
	cout_arr(b, size_b);
	long* found = b_in_a(a, size, b, size_b);
	if (found != nullptr) {
		cout<<"первый элемент: " << *found << "\n\n";
	}
	else {
		cout << "Не найдено\n\n";
	}

	// 4
	cout << "\n\n======= ЗАДАНИЕ 4 =======\n\n";
	cout_arr(a, size);
	del_neg(a, size);
	cout_arr(a, size);
	cout << "\n";

	// 5
	cout << "\n\n======= ЗАДАНИЕ 5 =======\n\n";
	long* block1 = new long[2] { 77, 88 };
	cout_arr(block1, 2);
	append(a, size, block1, 2);
	cout_arr(a, size);
	cout << "\n";

	// 6
	cout << "\n\n======= ЗАДАНИЕ 6 =======\n\n";
	long* block2 = new long[2] { 11, 22 };
	cout_arr(block2, 2);
	append(a, size, block2, 2, 1);
	cout_arr(a, size);
	cout << "\n";

	// 7
	cout << "\n\n======= ЗАДАНИЕ 7 =======\n\n";
	cout_arr(a, size);
	erase_block(a, size, 2, 3);
	cout_arr(a, size);

	
	delete[] a;
	delete[] b;
	delete[] block1;
	delete[] block2;

	return 0;
}
