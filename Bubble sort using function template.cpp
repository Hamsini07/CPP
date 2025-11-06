#include <iostream>
using namespace std;

template <class T>
void bubbleSort(T arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

template <class T>
void display(T arr[], int n) {
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int a[] = {5, 3, 8, 4, 2};
    int n = 5;
    cout << "Before Sorting: ";
    display(a, n);

    bubbleSort(a, n);

    cout << "After Sorting: ";
    display(a, n);
    return 0;
}

