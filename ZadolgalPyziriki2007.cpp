#include <iostream>
using namespace std;

void Array(int arr[], int n) {
for (int i = 0; i < n; i++) {
cout << arr[i] << " ";
}
cout << endl;
}

// Сортировка посредством пузырька

void pyzir(int arr[], int n) {
int schet = 0;

for (int i = 0; i < n - 1; i++) {
for (int j = 0; j < n - i - 1; j++) {
if (arr[j] > arr[j + 1]) {
int t = arr[j];
arr[j] = arr[j + 1];
arr[j + 1] = t;
schet++;
    }
  }
}

cout << "Пузырьком: ";
Array(arr, n);
cout << "Количество перестановок: " << schet << endl;

}

// Приступим к сортировке с помощью выбора

void vibor(int arr[], int n) {
int schet = 0;

for (int i = 0; i < n - 1; i++) {
int min = i;

for (int j = i + 1; j < n; j++) {
if (arr[j] < arr[min]) {
min = j;
    }
}

if (min != i) {
int t = arr[i];
arr[i] = arr[min];
arr[min] = t;
schet++;
    }
}

cout << "Выбором: ";
Array(arr, n);
cout << "Количество перестановок: " << schet << endl;

}

// ну и конечно, на десерт можно предоставить вставки

void vstavka(int arr[], int n) {
int schet = 0;

for (int i = 1; i < n; i++) {
int j = i;
while (j > 0 && arr[j - 1] > arr[j]) {
int t = arr[j];
arr[j] = arr[j - 1];
arr[j - 1] = t;
schet++;
j--;
    }
}

cout << "Вставками: ";
Array(arr, n);
cout << "Количество перестановок: " << schet << endl;

}

int main() {
setlocale(LC_ALL, "Russian");
const int n = 4;
int o[n] = { 12, 17, 7, 20 };

int arr1[n], arr2[n], arr3[n];
for (int i = 0; i < n; i++) {
arr1[i] = o[i];
arr2[i] = o[i];
arr3[i] = o[i];

}

    cout << "Исходный массив: ";
    Array(o, n);
    cout << " " << endl;

    pyzir(arr1, n);
    vibor(arr2, n);
    vstavka(arr3, n);
    return 0;

}