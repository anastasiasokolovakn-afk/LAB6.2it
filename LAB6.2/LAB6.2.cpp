#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void generateArray(int a[], int n, int minVal, int maxVal) {
    for (int i = 0; i < n; i++)
        a[i] = minVal + rand() % (maxVal - minVal + 1);
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int findMinOddIndex(const int a[], int n) {
    int index = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {                 
            if (index == -1 || a[i] < a[index]) {
                index = i;                   
            }
        }
    }
    return index;
}

int main() {
    srand(static_cast<unsigned>(time(0)));   

    const int n = 10;
    int a[n];

    generateArray(a, n, -20, 20);

    cout << "Array: ";
    printArray(a, n);

    int index = findMinOddIndex(a, n);

    if (index == -1) {
        cout << "There are no odd elements" << endl;
    }
    else {
        cout << "Index of the smallest odd element: " << index << endl;
        cout << "Value at that index: " << a[index] << endl;  
    }

    return 0;
}