#include <iostream>
using namespace std;

void printArray(int arr[], int n) {
for(int i = 0; i < n; i++)
cout << arr[i] << " ";
cout << endl;
}

void heapify(int arr[], int n, int i) {
int maior = i;
int esq = 2*i + 1;
int dir = 2*i + 2;

if (esq < n && arr[esq] > arr[maior])
maior = esq;

if (dir < n && arr[dir] > arr[maior])
maior = dir;

if (maior != i) {
swap(arr[i], arr[maior]);
heapify(arr, n, maior);
}
}

void buildMaxHeap(int arr[], int n) {
for(int i = n/2 - 1; i >= 0; i--)
heapify(arr, n, i);
}

int main() {
int arr[] = {30, 12, 45, 6, 18, 3};
int n = 6;

//a)Construir Max-Heap
buildMaxHeap(arr, n);
cout << "Max-Heap: ";
printArray(arr, n);

//b)Primeira extração da raiz
swap(arr[0], arr[n-1]);
heapify(arr, n-1, 0);

cout << "Apos primeira extracao da raiz: ";
printArray(arr, n);

return 0;
}

