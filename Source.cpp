#include <iostream>
#include <iomanip>
using namespace std;

// Рекурсивне введення елементів масиву
void inputArray(int a[], int n, int i = 0) {
    if (i == n) return;
    cin >> a[i];
    inputArray(a, n, i + 1);
}

// Рекурсивне виведення масиву
void printArrayRecursive(int a[], int n, int i = 0) {
    if (i == 0) cout << "[";
    if (i == n) {
        cout << "]" << endl;
        return;
    }
    cout << setw(4) << a[i];
    if (i != n - 1) cout << ", ";
    printArrayRecursive(a, n, i + 1);
}

// Рекурсивний пошук найменшого парного елемента
int findMinEvenRecursive(int a[], int n, int i = 0, int currentMin = -1) {
    if (i == n) return currentMin;
    if (a[i] % 2 == 0 && (currentMin == -1 || a[i] < currentMin))
        currentMin = a[i];
    return findMinEvenRecursive(a, n, i + 1, currentMin);
}

// Рекурсивна модифікація масиву: заміна парних на мінімальний парний
void modifyArrayRecursive(int a[], int n, int minEven, int i = 0) {
    if (i == n) return;
    if (a[i] % 2 == 0) a[i] = minEven;
    modifyArrayRecursive(a, n, minEven, i + 1);
}

int main() {
    int n;
    cout << "Enter the amount of elements masssive: ";
    cin >> n;

    int a[100];
    cout << "Enter elements massive: ";
    inputArray(a, n);

    cout << "Startive massive: ";
    printArrayRecursive(a, n);

    int minEven = findMinEvenRecursive(a, n);
    if (minEven != -1) {
        cout << "The smallest pair element of massive: " << minEven << endl;
        modifyArrayRecursive(a, n, minEven);
        cout << "Modificative massive: ";
        printArrayRecursive(a, n);
    }
    else {
        cout << "No pair massive" << endl;
    }

    return 0;
}
