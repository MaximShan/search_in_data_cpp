#include <iostream>
#include <windows.h>

using namespace std;

/*
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int data[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
	int right = sizeof(data) / sizeof(data[0]);
	int left = right;
	int count;
	cout << "введите точку отсчета: ";
	cin >> count;
	for (int i = 0; i < right - 1; i++) {
		if (data[i] > count) {
			left = i;
			break;
		}
	}
	cout << "количество элементов в массиве больших, чем " << count << ": " << right - left;
	return 0;
}
*/

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int data[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
	int size = sizeof(data) / sizeof(data[0]);
	int right = size - 1;
	int left = 0;
	int count;
	int temp;
	bool found = false;
	cout << "введите точку отсчета: ";
	cin >> count;
	while (left <= right) {
		int midle = (right + left) / 2;
		if (data[midle] == count) {
			temp = midle;
			left = midle + 1;
			found = true;
		}else if (data[midle] < count) left = midle + 1;
		else if(data[midle] >= count) right = midle - 1;
	}
	if(found) cout << "количество элементов в массиве больших, чем " << count << ": " << size - (temp+1);
	else cout << "количество элементов в массиве больших, чем " << count << ": " << size - left;
	return 0;
}